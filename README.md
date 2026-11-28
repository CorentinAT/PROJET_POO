# Projet POO

Mila & Corentin

## Partie 1

Voici les résultats :

```
F1
V1 : 0.57735
V2 : 0.627963

F1 (normalisé)
V1 : 0.096225
V2 : 0.104661

F2
V1 : 0.57735
V2 : 0.459701

F2 (normalisé)
V1 : 0.144338
V2 : 0.114925

F3
V1 : 0.57735
V2 : 0.627963

F3 (normalisé)
V1 : 0.057735
V2 : 0.0627963
```

Avec le premier vecteur, les trois frames ont la même qualité brute.

Pour le deuxième vecteur, les frames 1 et 3 sont meilleurs que la frame 2. Ce qui est cohérent car F3 contient F1, donc on a le même bon résultat qu'avec F1, et F2 n'améliore pas le résultat.

Avec les résultats normalisés, on voit que F2 a finalement un meilleur résultat que les autres avec le 2ème vecteur, car le rapport entre le nombre de vecteurs de la frame et le résultat est bon.

Contrairement à F3, qui a un très mauvais résultat normalisé car il a énormément de vecteurs.

## Partie 2

**Question f :** les résultats sont les mêmes qu'avec F1, F2 et F3, le contenu des frames est le même. C'est pareil en float et en double. Mais du coup le résultat **normalisé** de F3 est meilleur car les vecteurs que F1 et F2 avaient en commun ne le sont plus.

**Question g :** F4 donne 0.5 de précision, et F5 0.333. Mais une fois les résultats normalisés F5 est meilleur car pas bcp de vecteurs.

```
MFBOOL1
V17 : 0.5

MFBOOL1 (normalisé)
V17 : 0.125

MFBOOL2
V17 : 0.333333

MFBOOL2 (normalisé)
V17 : 0.166667
```

## Partie 3

![alt text](image-15.png)
