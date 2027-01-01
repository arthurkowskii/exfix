# Reverse engineering du réparateur exFAT de Windows (`uexfat.dll` / `chkdsk`)

But : reconstituer ce que fait `chkdsk` sur un volume exFAT (Windows 11 26100) pour pouvoir
reproduire le même comportement dans un outil de réparation automatique sur macOS.

## 1. Ce qui a été analysé

Binaires analysés sur un poste Windows 11 build 26100. **Non versionnés ici** (binaires
Microsoft, dépôt public) ; à récupérer depuis une installation Windows 11 26100
(`C:\Windows\System32\` et `C:\Windows\System32\drivers\`) :

| fichier | version | taille | remarque |
|---|---|---|---|
| `uExfat.dll` | 10.0.26100.9818 | 172 032 o | **le moteur exFAT** (eXfat Utility DLL), SHA-256 `23E1BE7960F97B07EA3A84067E0BF9C1AB2BA51011C8BD2AC86543E6E2FF4AB6` |
| `chkdsk.exe` | 10.0.26100.1 | 53 248 o | simple façade CLI (importe `IfsUtil.dll`, pas `uExfat.dll` directement) |
| `autochk.exe` | 10.0.26100.8328 | 1 048 576 o | chkdsk au boot |
| `exfat.sys` | 10.0.26100.x | 449 880 o | pilote noyau exFAT (non analysé ici) |
| `ifsutil.dll` | 10.0.26100.x | 306 560 o | `VOL_LIODPDRV::ChkDsk` : dispatch vers la vtable du SUPERAREA |
| `ulib.dll` | 10.0.26100.x | 208 248 o | table de messages (IDs `0x4xx`/`0x79xx`…) |

Décompilation : **Ghidra 12.2** avec JDK 25 (chemins utilisés sur le poste :
`C:\Tools\ghidra\ghidra_12.2_PUBLIC` et `C:\Tools\jdk25\jdk-25.0.5.1+2`), analyse automatique
standard puis script `tools/DecompileAll.java` qui décompile les 341 fonctions de `uExfat.dll`
et toutes celles de `ifsutil.dll`.

- `decompiled/uExfat.decompiled.c` : 341 fonctions, sortie brute Ghidra (≈ 680 Ko)
- `decompiled/uExfat.funcs/` : les mêmes fonctions découpées en fichiers `ADRESSE_NOM.c`
- `decompiled/ifsutil.decompiled.c` : `VOL_LIODPDRV::ChkDsk` etc.
- `strings/uExfat.strings.txt` : strings ASCII + UTF-16LE
- `tools/` : scripts utilisés (décompilation, extraction des messages `ulib.dll`, parsing PE/vtables, split)
- `logs/` : trace de la session de réparation du 2026-12-31 (capture + relevé)
- `windows-scan-dirty-flag.md` : ce que Windows modifie réellement quand le scan dit « No errors were found » (nettoyage de `VolumeDirty`, `PercentInUse`, écriture du LBA 0) — analyse du bloc de finalisation `0x180013215`
- `windows-orphan-recovery.md` : ce que Windows fait des clusters alloués dans la bitmap mais non référencés (`FOUND.nnn` / `FILE%04d.CHK`, formule de taille, entrées et limites)

Pour rejouer la décompilation :

```
set JAVA_HOME=C:\Tools\jdk25\jdk-25.0.5.1+2
C:\Tools\ghidra\ghidra_12.2_PUBLIC\support\analyzeHeadless.bat ^
  <projdir> uexfat -import <copie de uExfat.dll> ^
  -scriptPath <chemin du clone>\reverse\tools ^
  -postScript DecompileAll.java C:\temp\out.c -deleteProject
```

## 2. Chaîne d'appel

```
explorer.exe (dialogue « Error Checking ») / chkdsk.exe / autochk.exe
        └─ fmifs.dll!Chkdsk(...)      (ou uExfat!Chkdsk exporté)
             └─ uExfat.dll!Chkdsk  (0x1800022e0)  ou  ChkdskEx (0x180002510)
                  └─ EXFAT_VOL::Initialize (0x180003ac0)   charge la boot region, EXFAT_SA::Initialize
                  └─ ifsutil!VOL_LIODPDRV::ChkDsk (0x18002cea0)
                        └─ SUPERAREA vtable+0x40 = EXFAT_SA vtable[8] = FUN_180011c80   ← moteur principal
```

- Vtable `EXFAT_SA` : `0x18001f080` (slot +0x40 → `FUN_180011c80`, +0x38 → `FUN_180004da0`,
  +0x60 → `FUN_180007a80` qui renvoie 0, +0x68 → `FUN_180009180`).
- Vtable `EXFAT_VOL` : `0x18001f010`.
- `VOL_LIODPDRV` (ifsutil) stocke le pointeur `SUPERAREA*` (= `EXFAT_SA`, sous-objet de `EXFAT_VOL`
  à `EXFAT_VOL+0x298`) dans `this+0x1e0`, puis appelle `vtable+0x40` pour FIX_LEVEL 0/1/3.

### Flags / FIX_LEVEL

`Chkdsk` (0x1800022e0) reçoit les paramètres de fmifs : `CorrectErrors`, `Verbose`,
`CheckOnlyIfDirty`, `ScanDrive` et construit le masque `param_4` passé à `VOL_LIODPDRV::ChkDsk` :

```
flags = (CheckOnlyIfDirty ? 0x80 : 0) | (Verbose ? 0x1 : 0) | (ScanDrive ? 0x6 : 0)
```

`ChkdskEx` part d'un pointeur de structure (byte[0] = niveau, dword[4] = flags), force
`flags &= ~0xDFBF` (efface 0x40 et 0x2000) puis appelle `VOL_LIODPDRV::ChkDsk`.

Dans le moteur (`FUN_180011c80`), `FIX_LEVEL = param_4 & 1` : 0 = vérification seule, 1 = réparation.
Autres bits utilisés par le moteur (masques relus dans le désassemblage de `FUN_180011c80`) :
`0x2` (bit 1) → vérification des clusters libres / secteurs défectueux (`FUN_18000eef4`) ;
`0x4` (bit 2) → conditionne la phase « vérification des allocations » (`FUN_18000cf84`) et
l'effacement du bit 2 de `VolumeFlags` ; `0x10` et `0x20` → chemins particuliers (à confirmer) ;
`0x80000` (bit 19) ; `0x100000` (bit 20) → force `FIX_LEVEL = 0` (check-only).

## 3. Le moteur : `FUN_180011c80` (0x180011c80, 808 lignes décompilées)

Déroulé (param_1 = `EXFAT_SA*`, param_2 = FIX_LEVEL, param_3 = `MESSAGE*`, param_4 = flags,
param_7 = pointeur code de sortie `*out` : 0 OK, 1 corrigé, 3 erreur) :

1. **Initialisation** : lit la boot region (24 secteurs) via `SECRUN::Read` ; alloue un objet
   `EXFATBITMAP` (local_108) + un objet contexte (local_170, vtable `0x18001f138`) + un buffer de
   0x800 octets. Si `flags & 0x100000` → ignore le FIX_LEVEL (force 0).
2. **`FUN_180013970` — boot region** : compare boot principale (secteur 0) et backup (secteur 12) :
   - checksum de boot (`FUN_180009bb0`, checksum roulant sur 11 secteurs) comparée au secteur 11
     (principale) et 23 (backup) via `FUN_180015260` (compare chaque dword du secteur à la valeur attendue) ;
   - vérifie que les secteurs réservés 10 et 22 sont à zéro ;
   - règles `VolumeFlags & 1` ⇒ `NumberOfFats == 2` ;
   - signature `0xAA55` en fin de secteur ;
   - si les deux copies sont valides mais diffèrent → en réparation (`FIX_LEVEL==1`) copie la boot
     principale (12 secteurs) sur la backup et écrit ; sinon pointe le boot actif en RAM sur la backup ;
   - si seule la backup est valide → en réparation copie la backup (12 secteurs) sur la principale
     et écrit ; sinon boot actif = backup ;
   - si aucune valide → message `0x7920` (« Both copies of the boot information ... corrupt »), abandon ;
   - contrôle `NumberOfFats == 1` (message `0x659d`), calcule le FAT actif :
     `SA+0x88` = offset FAT actif (FatOffset [+ FatLength si ActiveFat=1]),
     `SA+0x8c` = `ClusterCount + 2` (nb d'entrées FAT),
     vérifie que `FatLength` tient dans le volume (message `0x3fd`).
3. **FAT** : alloue un objet `FAT` (0x50 octets, vtable `0x18001f210`) et l'initialise via
   `FUN_18001baec` (SECRUN sur la FAT, offset `SA+0x88`, nb entrées `SA+0x8c`, limité à FatLength) ;
   lit la FAT (appel virtuel vtable+0x18). Initialise l'`EXFATBITMAP` « attendue » avec
   `FUN_18001ac04` (bitmap en mémoire, 1 bit/cluster).
4. **`0x437`** « Windows is verifying files and folders... » → **`FUN_180015380`** (phase 1) :
   parcours récursif des répertoires à partir de la racine (structs `EXFATDIR` / `EXFAT_DIRENT`),
   validation/réparation des entrées de répertoire, des noms, des tailles/chaînes ; construit la
   bitmap attendue ; passe par `FUN_18000bed0` pour les méta-entrées racine :
   volume label (`0x6648`), table upcase (`0x6a63`, si contenu incorrect → `SA[0x245]=1`),
   bitmap d'allocation ; message `0x791f` par répertoire en erreur, `0x7927`/`0x7928` si
   secteurs défectueux dans une chaîne (réparation seulement avec `/r`), `0x791b` si corruption.
5. **`FUN_1800144fc`** — vérifie/répare le **fichier bitmap d'allocation** (entrée racine 0x81) :
   le retrouve dans la racine (ou le recrée via `FUN_180018000`/`FUN_180018248`), vérifie sa
   taille (`ceil(ClusterCount/8)`), initialise la bitmap « disque » `SA+0xb8` (EXFATBITMAP,
   HMEM `SA+0x130`) via `FUN_18001ac94`, la compare à la bitmap attendue et l'écrit
   (`CLUSTER_CHAIN::WriteAndSkipBadSectors`). Message `0x791d` si corruption.
6. **`0x7930`** « Windows is verifying file allocations... » → **`FUN_18000cf84`** (phase 2) :
   re-parcours récursif ; pour chaque entrée appelle `EXFAT_DIRENT::VerifyAndFixPhase2`
   (0x180019e00). Vérifie les chaînes de clusters (FAT) contre la bitmap, tailles de fichiers,
   cross-links (message `0x40c` « %1 is cross-linked on allocation unit %2 »), FAT corrompue
   (0x7924), répare/truncate/copier via `FUN_180004600`, `FUN_180005ee0`, `FUN_1800072e4`,
   `FUN_1800077ac`, etc. Positionne `SA[0x245]` si la table upcase doit être refaite.
7. Si `SA[0x245] != 0` → **`FUN_18001c3cc`** : vérifie/crée la **table upcase** (entrée 0x82) :
   la cherche dans la racine, la crée si absente, alloue la chaîne, recopie les données upcase
   (`SA+0xa0` taille, `SA+0xa8` pointeur), écrit (`WriteAndSkipBadSectors`).
8. Si `FIX_LEVEL == 1` → **`FUN_18000f51c`** : **récupération des clusters orphelins** :
   crée/ouvre `FOUND.000` (`FOUND.%03d`) et y écrit des fichiers `FILE0001.CHK`
   (`FILE%04d.CHK`) à partir des clusters alloués dans la bitmap mais non référencés.
   Détail de la reconstruction dans [windows-orphan-recovery.md](windows-orphan-recovery.md).
9. Si `flags & 0x2` → **`FUN_18000eef4`** : « Windows is verifying free space... » (0x435/0x436) :
   passe `IO_DP_DRIVE::Verify` sur les clusters libres, enregistre les secteurs défectueux
   (`*SA+0x25c`) ; message `0x7922` si bad sectors trouvés.
10. **Finalisation** : si `FIX_LEVEL == 1` (ou `flags & 0x100000` et aucune modif) :
    - met à jour `VolumeFlags` (`boot+0x6a`) : efface `0x2` (dirty) et, si la table upcase a été
      refaite, `0x4` ; calcule `PercentInUse` (`boot+0x70`) = clusters utilisés * 100 / clusterCount ;
    - réécrit la boot region (`IO_DP_DRIVE::Write(drive, 0)`), message `0x7923` en cas d'échec.
    - code de sortie : `0x465` (pas d'erreur) → out=0 ; `0x467` (vérif seule, erreurs trouvées) ;
      `0x466` (réparé) → out=1. Puis affiche les stats (messages `0x65b2..0x65b7`, `0x412/0x413`).

## 4. Fonctions clés (adresses RVA/VA dans `uExfat.dll`)

| adresse | nom proposé | rôle |
|---|---|---|
| 0x1800022e0 | `Chkdsk` (export) | wrapper fmifs → `EXFAT_VOL::Initialize` → `VOL_LIODPDRV::ChkDsk` |
| 0x180002510 | `ChkdskEx` (export) | idem + ETW/SQM + dismount si nécessaire |
| 0x180003ac0 | `EXFAT_VOL::Initialize` (export) | lit la boot region, initialise `EXFAT_SA` |
| 0x180003960 | `EXFAT_VOL::EXFAT_VOL` (export) | vtable `0x18001f010` |
| 0x180004350 | `EXFAT_SA::EXFAT_SA` (export) | vtable `0x18001f080` |
| 0x180011c80 | **moteur ChkDsk** (EXFAT_SA vtable+0x40) | orchestration des phases (ci-dessus) |
| 0x180013970 | `CheckBootRegion` | boot principale/backup, checksums, ActiveFat, FatOffset/FatLength |
| 0x180009bb0 | `ExfatBootChecksum` | checksum roulant (rotate droite 1 + add octet) sur n secteurs |
| 0x180015260 | `CheckSectorFilledWithDword` | vérifie qu'un secteur = dword attendu répété |
| 0x180015380 | `VerifyAndFixPhase1` (dossiers/fichiers) | parcours récursif, (ré)écrit les entrées, remplit bitmap attendue |
| 0x18000bed0 | `VerifyRootMetaEntries` | volume label, upcase (flag `SA[0x245]`), bitmap ; messages 0x6648/0x6a63/0x791d |
| 0x1800144fc | `VerifyAndFixAllocationBitmap` | fichier bitmap (0x81) : présence, taille, contenu, écriture |
| 0x18000cf84 | `VerifyAndFixFileAllocations` | parcours récursif → `VerifyAndFixPhase2` par entrée |
| 0x180019e00 | `EXFAT_DIRENT::VerifyAndFixPhase2` (export) | chaîne de clusters / cross-links / taille |
| 0x1800191fc | `VerifyAndFixDirEntry` (nom proposé) | vérif d'une entrée (utilisé par phase 1) |
| 0x18000f51c | `RecoverOrphanClusters` | `FOUND.%03d\FILE%04d.CHK` (mode réparation) |
| 0x18000eef4 | `VerifyFreeSpace` | `IO_DP_DRIVE::Verify` sur clusters libres (bad sectors) |
| 0x18001c3cc | `VerifyAndFixUpcaseTable` | entrée 0x82 : présence, chaîne, écriture table upcase |
| 0x18001baec | `FAT::Initialize` | SECRUN sur la FAT active (objet 0x50 o, vtable `0x18001f210`) |
| 0x18001ac04 | `EXFATBITMAP::Initialize` (bitmap attendue) | alloue `ceil(ClusterCount/8)` octets |
| 0x18001ac94 | `EXFATBITMAP::Load` | charge la bitmap disque dans `SA+0xb8` |
| 0x180004da0 | slot EXFAT_SA vtable+0x38 | (probablement Format — à confirmer) |
| 0x180007a80 | slot EXFAT_SA vtable+0x48/+0x60 | renvoie 0 (stub) |

Vtable `EXFAT_SA` (`0x18001f080`) : `[0]=0x180004530 dtor`, `[3]=Read`, `[4]=VerifyRead`, `[5]=Write`,
`[6]=0x180006510`, `[7]=0x180004da0`, `[8]=0x180011c80`, `[9]=0x180007a80`, `[10]=0x1800071e0`
(renvoie 7), `[12]=0x180007a80`, `[13]=0x180009180`.

## 5. Champs utiles d'`EXFAT_SA` (offsets relatifs à `EXFAT_SA`, = `EXFAT_VOL+0x298`)

Vus dans le code décompilé (à recouper avec les structures exFAT du spec Microsoft) :

- `+0x10` : buffer boot region (24 secteurs = 12 principaux + 12 backup)
- `+0x30` : `LOG_IO_DP_DRIVE*` ; `+0x70` : pointeur vers le boot sector actif
  (dans ce secteur : `+0x50` FatOffset, `+0x54` FatLength, `+0x58` ClusterHeapOffset,
  `+0x5c` ClusterCount, `+0x60` FirstClusterOfRootDirectory, `+0x6a` VolumeFlags,
  `+0x6d` BytesPerSectorShift, `+0x6e` NumberOfFats, `+0x70` PercentInUse, `+0x6a` bit0 ActiveFat/bit1 dirty/bit2 media failure)
- `+0x78`/`+0x80` : buffers/heap ; `+0x80` = `FAT*` (alloué après le boot check)
- `+0x88` : offset (secteurs) de la FAT active ; `+0x8c` : nombre d'entrées FAT (ClusterCount+2)
- `+0x90` : HMEM associée au FAT ; `+0x9c..+0xa8` : état/copie de la table upcase
- `+0xb8` : `EXFATBITMAP` disque (bitmap lue depuis le fichier 0x81) ; `+0x130` : HMEM associée
- `+0x158`, `+0x15c`, `+0x160`, `+0x164` : cluster/offset/taille de l'entrée bitmap
- `+0x168` : contexte de réparation (vtable `0x18001f240`), `+0x178` : `CLUSTER_CHAIN`
- `+0x245` : flag « table upcase à refaire » (positionné par `FUN_18000bed0`, traité par `FUN_18001c3cc`)
- `+0x260` : flag positionné par `FUN_180019900` (entrée réparée/renommée), relu par phase 2
- `+0x24c`, `+0x254`, `+0x258`, `+0x25c` : compteurs clusters (fichiers / index / système / bad sectors)

## 6. Messages (résolus depuis `ulib.dll`, table `Microsoft Windows`)

- `0x437` Windows is verifying files and folders... · `0x7930` Windows is verifying file allocations...
- `0x435`/`0x436` Windows is verifying free space... / complete
- `0x7919` Corruption was found while examining the boot region.
- `0x791a` An error occurred while examining files and directories.
- `0x791b` Corruption was found while examining files and directories.
- `0x791d` Corruption was found while examining the volume bitmap.
- `0x791f` Corruption was found while examining files in directory %1 (%2).
- `0x7920` Both copies of the boot information for this volume are corrupt. Chkdsk cannot continue.
- `0x7922` Bad sectors were found and tested while examining free space on the volume.
- `0x7923` The volume has been successfully checked, but Windows was unable to mark the volume as clean.
- `0x7924` The file allocation table (FAT) is corrupted.
- `0x7927`/`0x7928` bad sectors in directory entries (réparé seulement avec /r)
- `0x7929`/`0x792a` media error detected / volume will be checked for bad sectors
- `0x6a63` The upcase file content is incorrect. · `0x6648` Volume label is %1.
- `0x40c` %1 is cross-linked on allocation unit %2. · `0x13b2` renommage doublon
- `0x465`/`0x466`/`0x467` : pas d'erreur / erreurs réparées / erreurs trouvées (vérif seule)
- `0x65b2..0x65b7` : stats finales (espace, fichiers, indexes, bad sectors, système, libre)

## 7. Limites / pistes

- Sortie brute Ghidra, sans PDB ni noms de types : les noms internes sont des `FUN_xxx`, certains
  types sont approximatifs (ex. `SECRUN*`/`MESSAGE*` réutilisés pour d'autres classes) ; les
  morceaux `DAT_180026000`, `_DAT_180026010`, `DAT_180026018` = instrumentation ETW/WIL à ignorer.
- Le code de `fmt`/vérif par entrée (`VerifyAndFixPhase2`, `FUN_180019e00`) contient beaucoup de
  branches de réparation (cross-link → copie ou troncature via `FUN_180004600`, `FUN_180005ee0`...) :
  à lire directement dans `decompiled/uExfat.funcs/180019e00_VerifyAndFixPhase2.c`.
- Non analysés ici : `exfat.sys` (montage, exécution normale), `fmifs.dll` (mapping exact des
  flags appelant → `Chkdsk`), `ulib.dll` (ressources).
- Piste pour la réparation auto macOS : `fsck_exfat` d'Apple (fermé, options `-y/-p/-n/-q`) ou
  `exfatprogs` (`fsck.exfat`, GPLv2, https://github.com/exfatprogs/exfatprogs) comme base, en
  réutilisant les règles ci-dessus.
