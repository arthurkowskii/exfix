# Ce que Windows modifie quand le scan exFAT dit « No errors were found »

Question posée le 2026-12-31 : le disque (exFAT « SKII BANKS », Samsung T7 4 To) n'est plus
reconnu par le Mac, branché sur Windows le dialogue « Error Checking » apparaît, le scan se
termine par « **Your drive was successfully scanned — No errors were found** », et en
rebranchant sur le Mac le disque est de nouveau reconnu. Le journal Windows ne montre aucune
erreur. Qu'est-ce qui a été réparé ?

## Réponse courte

Windows n'a réparé **aucune structure exFAT** (pas de FAT, pas de bitmap, pas de répertoire,
pas de boot region corrompue). Il a seulement **remis le volume à l'état « propre »** :

- effacement du bit **VolumeDirty** (bit 1 de `VolumeFlags`, offset `0x6A` du secteur de boot) ;
- dans certains cas effacement aussi du bit **MediaFailure** (bit 2) ;
- recalcul de `PercentInUse` (offset `0x70`) ;
- réécriture de **un seul secteur** : le secteur de boot principal (LBA 0 du volume).

C'est ce nettoyage qui débloque macOS : tant que `VolumeDirty` est à 1, macOS considère le
volume comme mal démonté, lance `fsck_exfat` / refuse de le monter (ou ne le présente pas),
donc le disque « n'est pas reconnu ». Une fois le bit à 0, macOS monte le volume normalement.

Le dialogue « No errors found » n'est pas contradictoire : dans le code de `uExfat.dll`, ce
message (ID `0x465`, « Windows has scanned the file system and found no problems. No further
action is required. ») signifie seulement qu'**aucune phase de vérification n'a trouvé de
corruption à corriger**. Le nettoyage du drapeau dirty fait partie de la finalisation et n'est
pas compté comme une « correction » (sinon le message serait `0x466` « Windows has made
corrections to the file system »).

## Preuve dans le code décompilé (`uExfat.dll` 10.0.26100.9818)

Moteur : `FUN_180011c80` (vtable `EXFAT_SA` +0x40). Bloc de finalisation : `0x180013215` à
`0x1800132a3` (fichier `decompiled/uExfat.funcs/180011c80_FUN_180011c80.c`, lignes 617-655).

```asm
; entrée dans la finalisation :
;   FIX_LEVEL == 1 (mode réparation, flags & 1)
;   OU (flags & 0x100000) et aucune modification pendant les phases
18001324a: mov 0x70(%r13),%rax       ; r13 = EXFAT_SA*, [SA+0x70] = boot sector actif (copie RAM)
18001324e: mov $0xfffd,%ecx
180013253: and %cx,0x6a(%rax)        ; VolumeFlags &= 0xFFFD : bit 1 (VolumeDirty) = 0
180013257: mov $0xfffb,%ecx
...
180013263: and %cx,0x6a(%rax)        ; si flags&0x2 ET flags&0x4 (ScanDrive, 0x6) :
                                     ;   &= 0xFFFB : bit 2 (MediaFailure) = 0 aussi
; PercentInUse = (compteur fichiers + indexes + systeme) * 100 / ClusterCount
18001326d: mov 0x258(%r13),%eax
180013274: add 0x254(%r13),%eax
18001327b: add 0x24c(%r13),%eax
180013286: imul $0x64,%rax,%rax
18001328a: mov 0x5c(%r8),%ecx        ; ClusterCount (offset 0x5c du boot sector)
18001328e: div %rcx
180013294: mov %al,0x70(%r8)         ; PercentInUse (offset 0x70) = octet calculé
; écriture : IO_DP_DRIVE::Write(offset=0, count=1, buffer=[SA+0x70])
18001329b: mov 0x70(%r13),%r9        ; buffer = boot sector actif
18001329f: mov 0x30(%r13),%rcx       ; this = IO_DP_DRIVE*
1800132a3: call *0x18001f500         ; ?Write@IO_DP_DRIVE@@QEAAEVBIG_INT@@KPEAX@Z
```

Détails vérifiés :

- `0x18001f500` est bien l'IAT de `IO_DP_DRIVE::Write(BIG_INT offset, ULONG count, PVOID buffer)`
  (IfsUtil.dll) ; ici `offset = 0`, `count = 1` secteur (l'unité de `count` est le secteur, cf.
  l'autre appel de `FUN_180013970` où `count = 12` pour copier la boot region). Donc **un seul
  secteur écrit : LBA 0 du volume** (le secteur de boot principal), pas la copie de secours
  (LBA 12).
- Le checksum de boot (`FUN_180009bb0`) ignore les octets `0x6A`, `0x6B` (`VolumeFlags`) et
  `0x70` (`PercentInUse`) — conforme à la spec exFAT. Donc modifier ces champs **ne casse pas**
  le checksum des secteurs 11 et 23, et le moteur n'a pas besoin de les recalculer.
- Les compteurs utilisés pour `PercentInUse` sont `SA+0x24c` (fichiers), `SA+0x254` (index),
  `SA+0x258` (système) ; ils sont affichés en fin de scan via `0x65b2..0x65b7`.
- Dans un run « No errors were found », `bVar23` (drapeau « quelque chose a été modifié ») vaut
  0 : `0x465` + code de sortie 0. Les phases FAT/bitmap/répertoire/upcase n'ont rien écrit.
  La seule écriture sur disque est celle ci-dessus.
- Cas particulier : si `flags & 0x2` (bit 1) est absent, seul `VolumeDirty` est effacé ;
  `MediaFailure` n'est effacé que si `ScanDrive` (bits 1 et 2 = `0x6`) était demandé.

## Pourquoi macOS bloque avant / remarche après

- Le format exFAT stocke `VolumeFlags` à l'offset `0x6A` du secteur de boot : bit 0 ActiveFat,
  bit 1 VolumeDirty, bit 2 MediaFailure, bit 3 ClearToZero.
- macOS met `VolumeDirty` à 1 en montant le volume en lecture/écriture et ne le remet à 0 qu'à
  un démontage propre. Un crash, un kernel panic, une éjection forcée ou un `fsck_exfat` qui
  échoue laissent le bit à 1.
- Au branchement, `diskarbitrationd` lance `fsck_exfat` (`-q` = quick check « was the volume
  unmounted cleanly ») ; si le volume est dirty / si fsck échoue, le montage est refusé ou
  différé, et côté utilisateur le disque n'apparaît pas ou « n'est pas reconnu ».
- Windows (dialogue « Error Checking ») lance le moteur `uExfat` en mode réparation : phases de
  vérification propres → aucune correction, puis finalisation : `VolumeDirty = 0`,
  `PercentInUse` recalculé, écriture du secteur 0. Au retour sur macOS : volume propre → montage
  OK.
- Boucle observée (plusieurs fois) : chaque cycle macOS re-marque probablement le volume dirty
  (montage rw non démonté proprement, crash/panic, éjection à chaud, ou `fsck_exfat` en échec),
  puis Windows ne fait que re-nettoyer le drapeau.

## À vérifier sur le Mac (preuve directe possible)

Le code montre que Windows ne réécrit que le LBA 0 du volume. La copie de secours du secteur de
boot (LBA 12) peut donc avoir gardé l'ancien `VolumeFlags` (dirty à 1). Si c'est le cas sur le
disque actuel, c'est la signature du nettoyage Windows :

```sh
sudo dd if=/dev/rdiskXsY bs=512 count=1 2>/dev/null | xxd -s 0x60 -l 24   # LBA 0
sudo dd if=/dev/rdiskXsY bs=512 skip=12 count=1 2>/dev/null | xxd -s 0x60 -l 24  # LBA 12
# comparer VolumeFlags (0x6A-0x6B) et PercentInUse (0x70)
```

- LBA 0 : `VolumeFlags` sans bit 1 (et bit 2 à 0 si le scan Windows avait coché la vérification
  des surfaces) ; `PercentInUse` recalculé.
- LBA 12 : si `VolumeFlags & 0x0002` est encore à 1 → le volume était bien dirty avant le scan
  Windows, et c'est bien le seul changement.

Pour la prochaine session : capturer avant/après les 24 premiers secteurs du volume
(`dd if=<partition ou image> bs=512 count=24 of=boot_before.bin` puis `boot_after.bin`) et
diffuser le diff — on verra noir sur blanc les seuls octets touchés.

## Pour ExFix (macOS) — reproduction du comportement

- Lire le boot sector principal (LBA 0), `VolumeFlags` à `0x6A` (uint16 LE).
- `VolumeDirty` = bit 1 (`0x0002`). Le nettoyage Windows fait `flags &= 0xFFFD` (et `&= 0xFFFB`
  si `ScanDrive` a vérifié les surfaces).
- Mettre à jour `PercentInUse` (offset `0x70`) = `(files + indexes + system) * 100 / ClusterCount`
  (division entière) — facultatif pour le montage.
- Ne pas recalculer les checksums de boot : `VolumeFlags` (0x6A-0x6B) et `PercentInUse` (0x70)
  sont exclus du checksum.
- Écrire seulement le LBA 0 (comme Windows). La copie de secours LBA 12 n'est pas touchée par
  ce chemin.
- Prudence : ne nettoyer le bit `MediaFailure` qu'après une vérification des surfaces ; ne pas
  confondre « volume dirty » (drapeau) et corruption réelle (bitmap/FAT) — `fsck_exfat` peut
  échouer sur une vraie corruption bitmap que Windows ne répare pas dans ce scénario.

## Sources externes (comportement macOS / exFAT)

- Zihao Zhang, « Fix Dirty ExFAT Partition on macOS » (2017) : macOS marque le volume dirty,
  ne fait rien au branchement ; le bit `volume_dirty` est le bit 1 de `VolumeFlags` à l'offset
  106 (`0x6A`) du VBR — https://zihao.me/post/fix-dirty-exfat-partition-on-macos/
- markste-in/exfat-repair : disque non montable, boot sector analysé avec `Volume Flags: 0002h
  - Volume State: Dirty` ; effacer le dirty flag permet de remonter le disque —
  https://github.com/markste-in/exfat-repair
- jlmalone, « ExFAT crash recovery on macOS » (2026) : après crash, `VolumeFlags` bit 1
  (`VolumeDirty`) reste à 1 et le bitmap peut être incohérent ; `diskutil mount` lance
  `fsck_exfat` et refuse de monter si fsck échoue —
  https://gist.github.com/jlmalone/a3ef3260d55f8a86c567e6c34f4d80f2
- Apple, manuel `fsck_exfat(8)` : `-q` « quickly check whether the volume was unmounted
  cleanly » — https://keith.github.io/xcode-man-pages/fsck_exfat.8.html
