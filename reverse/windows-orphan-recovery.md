# Récupération des clusters orphelins dans `uExfat.dll`

Relevé de décompilation Windows 11 26100 (`uExfat.dll` 10.0.26100.9818), fonction
`FUN_18000f51c`. Ce document décrit ce que fait Windows avant d'implémenter une
transformation équivalente. Ce n'est pas un code source original.

## Entrées et conditions

- `FUN_18000f51c` reçoit une liste d'intervalles `{début, nombre de clusters}`
  en entrée. Il ne détecte pas lui-même les orphelins par comparaison bitmap/FAT :
  cette liste est construite par le moteur `EXFAT_SA` à l'étape 2.
- Le mode avec `param_5 != 0` libère les bits bitmap des clusters de chaque
  intervalle (hors premier) et marque la bitmap modifiée, sans toucher à la FAT
  ni aux répertoires. C'est un chemin de rejet, pas la récupération normale.
- En mode normal (`param_5 == 0`), il parcourt les noms racine par table upcase
  pour trouver le premier `FOUND.%03d` absent, de `FOUND.000` à `FOUND.999`.
  Si les 1000 noms existent, il refuse (`0x13ae`).
- Chaque intervalle est transformé en fichier; aucun contenu de cluster n'est
  réécrit par cette fonction.

## Création du répertoire

Après avoir trouvé le nom `FOUND.nnn` :

- La taille est calculée par
  `ceil(3 * nombre_intervalles / (taille_cluster / 32))` clusters de répertoire.
  La décompilation montre `((E + 3N) - 1) / E`, qui est exactement
  `ceil(3N/E)` — pas un cluster supplémentaire systématique.
- Une chaîne FAT est allouée pour ces clusters (`FAT::AllocChain`, `0x18001b8c0`)
  et les bits correspondants sont posés dans la bitmap.
- L'entrée de répertoire `FOUND.nnn` a les attributs `0x16` et un flux
  FAT-chaîné (`flags 0x01`). La longueur de flux est le nombre de clusters
  multiplié par la taille de cluster.
- Si la racine n'a pas assez de slots, Windows tente de l'étendre d'un cluster
  (`FUN_180018000` / `FUN_18001bcb0`). Cette extension n'est pas reproduite par
  ExFix 0.5, qui refuse le cas.

## Écriture des fichiers récupérés

- Pour chaque intervalle `i` (jusqu'à 10000 entrées), Windows écrit une entrée
  `FILE%04d.CHK` : attributs `0x20`, flux `NoFatChain` (`flags 0x03`), premier
  cluster et longueur `nombre * taille_cluster`. L'allocation bitmap existante
  est conservée.
- Chaque entrée est un set de trois entrées de 32 octets (`0x85`, `0xC0`,
  `0xC1`), avec les checksums de set et le NameHash calculés par
  `FUN_180017ab0`.
- Le répertoire `FOUND.nnn` est vidé (flush) avant l'écriture des fichiers, puis
  la bitmap est vidée. La FAT modifiée (pour le répertoire) est écrite par
  l'appelant (`FUN_180011c80`) dans la phase finale.
- Au-delà de la limite de 10000 intervalles, Windows émet une erreur et libère
  les bits bitmap des intervalles excédentaires dans son chemin de nettoyage.
  ExFix, plus conservateur, refuse avant toute modification.

## Erreurs et limites

- Échec d'allocation de la chaîne du répertoire : Windows libère les bits bitmap
  des intervalles puis retente le flush ; en cas de succès du flush il retourne
  vrai, sinon il signale l'erreur.
- Échec après le flush de l'entrée racine ou pendant l'écriture des fichiers :
  `FOUND.nnn` peut rester créé, les données bitmap/FAT n'étant pas encore
  validées. ExFix écrit uniquement une copie temporaire et ne publie le fichier
  final qu'après relecture et vérification complètes.
- Windows ne revérifie pas dans cette fonction toutes les bornes de début de
  cluster ni les nombres nuls ; ExFix refuse ces états et toute incohérence
  bitmap supplémentaire.
- Les entrées de fichiers supprimés ne sont pas récupérées par cette phase ;
  seules les allocations bitmap sans propriétaire le sont.

## Sources

- `reverse/decompiled/uExfat.funcs/18000f51c_FUN_18000f51c.c`
- `reverse/decompiled/uExfat.funcs/180017ab0_FUN_180017ab0.c`
- `reverse/decompiled/ifsutil.decompiled.c`
- Spécification Microsoft exFAT 1.00 (structures de répertoire, FAT, bitmap).
