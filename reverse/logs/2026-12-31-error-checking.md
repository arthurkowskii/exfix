# Session de réparation exFAT du 2026-12-31 — poste SKII_PC

Relevé de la réparation qui tournait pendant la session de reverse engineering.
Objectif : garder une trace exploitable pour l'agent macOS (ExFix).

## Ce qui est établi

- Poste : **SKII_PC**, Windows 11 (NT 10.0.26200, build 26100), heure locale UTC+1.
- Disque : **Samsung PSSD T7 Shield 4 To**, USB, GPT, n° de série `Y648401X0SNZ67S`.
  Partition 2 : exFAT, label **SKII BANKS**, taille 4 000 769 376 256 octets,
  offset 16 777 216, lettre **Z:**.
- Dialogue Windows au moment du scan (capture : `2026-12-31-error-checking.png`, envoyée
  par l'utilisateur le 2026-12-31 à 16:03:08 heure locale) :

  > **Error Checking (SKII BANKS (Z:))**
  > Your drive was successfully scanned
  > Windows successfully scanned the drive. **No errors were found.**

- État du volume requêté après le scan (vers 16:01–16:02, avant éjection) :
  - `fsutil dirty query Z:` → `Volume - Z: is NOT Dirty`
  - `Win32_LogicalDisk` : `FileSystem = exFAT`, `VolumeName = SKII BANKS`, `VolumeDirty = False`
  - capacité 4 000 645 644 288 o ; 3 699 493 961 728 o utilisés / 301 151 682 560 o libres
  - `Win32_Volume` : DeviceID `\\?\Volume{b88291e8-d33e-4a46-ae61-7b476b6665a6}\`, SerialNumber 275928580
- Éjection par l'utilisateur : événement StorageVolume « Volume removed » à **16:06:00**.
  Le disque est ensuite passé sur le MacBook pour analyse (fsck_exfat / Disk Utility).

## Chronologie (journal `Microsoft-Windows-StorageVolume/Operational`)

| heure locale | id | événement |
|---|---|---|
| 15:53:21 | 1001 | Volume arrived: volume 13 disk 1 offset 16777216 ; volume 12 offset 17408 |
| 15:53:28 | 1002 | Volume removed: volume 13 / 12 |
| 15:53:32 | 1001 | Volume arrived: volume 15 / 14 (ré-énumération du disque) |
| ~15:54–16:03 | — | scan « Error Checking » (dialogue vu à 16:03:08) — aucun journal détaillé côté Windows (voir ci-dessous) |
| 16:06:00 | 1002 | Volume removed: volume 15 / 14 (éjection) |

## Journal Windows : ce qui n'existe pas

Recherches faites le 31/12 après le scan (et refaites après éjection) :

- journal **Application** : aucun événement `Chkdsk` ni `Wininit` (ID 1001) dans la plage ;
- journal **System** : rien d'autre que le bruit habituel (DCOM 10016, Kernel-General/Power/Boot) ;
- aucun fichier dans `C:\Windows\Logs` ni `C:\Windows\System32\LogFiles` créé pendant la fenêtre ;
- `C:\Windows\Prefetch` vide sur ce poste ;
- journaux `Microsoft-Windows-Ntfs/Operational`, `StorageVolume/Operational`,
  `Partition/Diagnostic` : seuls les événements d'arrivée/retrait du volume ci-dessus.

→ **Windows 11 n'a conservé aucun log détaillé pour ce scan exFAT.** L'UI « Error Checking »
n'écrit pas de journal persistant (contrairement à `autochk` sur NTFS) et le bouton
« Show Details » n'a pas été ouvert. Les seules traces sont la capture du dialogue, les
événements de volume, et l'état « not dirty » relevé avant éjection.

## Moteur utilisé (déduit, pas tracé en direct)

Le dialogue « Error Checking » d'Explorer passe par FMIFS → `uExfat.dll` (`Chkdsk`/`ChkdskEx`)
→ moteur `FUN_180011c80` (voir `../README.md`), comme le `chkdsk` en ligne de commande.
Le résultat « No errors were found » correspond, dans le code décompilé, à la fin sans erreur
(message `0x465`, code de sortie 0, aucune modification des phases FAT/bitmap/répertoires).

**Ce qui a quand même été écrit** : la finalisation du moteur (bloc `0x180013215`, voir
`../windows-scan-dirty-flag.md`) efface le bit `VolumeDirty` de `VolumeFlags` (`0x6A`),
recalcule `PercentInUse` (`0x70`) et réécrit le secteur de boot principal (LBA 0) — sans
compter cela comme une « correction ». C'est ce nettoyage qui rend le volume montable sur macOS
(un volume dirty est refusé par `fsck_exfat`/`diskarbitrationd`). La boucle observée (Mac ne
reconnaît pas → Windows « No errors found » → Mac remarche) est donc : macOS laisse
`VolumeDirty` à 1, Windows le remet à 0.

## Limites / non disponible

- Pas de dump de la boot region de Z: avant éjection (le volume n'était plus accessible après
  le retrait ; la lecture raw n'a pas été faite pendant la session).
- Pas de sortie console de `chkdsk` : le scan a été lancé par l'UI, sans redirection.
- Pour capturer un vrai log la prochaine fois : lancer `chkdsk Z: /f /v` en administrateur
  et rediriger la sortie (`chkdsk Z: /f /v > chkdsk-Z.log 2>&1`), ou activer une trace ETW
  `Microsoft-Windows-FileSystem.Chkdsk` (provider présent dans `uExfat.dll`, voir les strings
  `ChkdskStarting`/`ChkdskCompleted`/`ChkdskStageEntered`).
