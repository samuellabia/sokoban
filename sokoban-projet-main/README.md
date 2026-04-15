# Projet SOKOBAN

Auteurs: Kombila Jamelia et Samuella Jeldi
Pour le projet de l'UE Techniques de développement S3 Automne

## C'est quoi le jeu Sokoban ?
- Aperçu du jeu :  

![SOKOBAN](img/sokoban.png)

## LE JEU

### Démarrage

- Pour compiler le projet, taper cette commande dans le terminal:

```
make
```
Et appuyez sur la touche Entrée.

-  Pour lancer le jeu, saisir la commande suivante dans le terminal:
```
./bin/main
```
Sans oublier d'appuyer sur la touche Entrée.

Ensuite, il ne vous reste plus qu'à suivre les instructions du jeu:
 1. Choisir par 1,2 ou 3, le niveau à jouer
 2. Effectuer les mouvements du joueur à savoir:
 - z pour monter
 - s pour descendre
 - d pour aller à droite
 - q pour aller à gauche

 _Après avoir saisi l'une de ces touches pour déplacer éventuellement le joueur, il faut appuyeer sur la touche Entrée,sinon rien ne se passe. Ce qui fait que si vous avez par exemple saisi dd et que vous appuyer sur la touche Entrée, le joueur se déplacera éventuellement de deux cases._

3. Sinon:
- x pour quitter le jeu
- r pour recommencer le niveau

4. Une fois que vous avez gagné donc que vous avez récouvert toutes les cases, vous avez la possibilité de choisir un autre niveau en tapant la touche "o", sinon de refuser en tapant "n"


### Principe

 **_Sokoban_**  est un jeu de réflexion classique où le joueur contrôle un personnage qui doit pousser des boîtes vers des emplacements de stockage désignés. En voici les principes.
- Le joueur peut se déplacer d’une case à la fois dans les quatre directions cardinales : haut, bas, gauche et droite.
- Le joueur ne peut pousser une boîte que s’il y a une case vide dans la direction
où il souhaite la pousser.
- Les boîtes ne peuvent pas être tirées, seulement poussées.
- Les boîtes ne peuvent pas être poussées contre des murs ou d’autres boîtes.
- Le but du jeu est de pousser toutes les boîtes sur les emplacements de stockage
désignés.
- Le jeu est gagné lorsque toutes les boîtes sont correctement placées sur les
emplacements de stockage.

 
 ### Interface du jeu

Nous avons choisi de représenter le jeu en console avec les motifs suivants:
- p :joueur
- P: joueur sur un goal
- o: goal à recouvrir
- x: boîte
- X: boîte sur un goal
- #: mur
-  :rien



## RAPPORT: TRAVAIL COLLABORATIF

### Première partie
Nous nous sommes départagé nos actions:
JAMELIA pour  Doxygen et
JELDI pour le  Makefile

### Deuxième partie
Nous avons un premier temps travaillé dans nos branches respectives en se complétant à chaque fois.
Puis, après avoir assez avancé, avons retenu la version la plus modulaire que l'on a intégrée dans le main.
Et enfin,nous avons songé à quelques modifications par la suite comme l'indiquent les commits.


     Difficultés rencontrées

1. _Conception de la structure grille_: 
 Nous avons longtemps réfléchi à comment définir la grille jusqu'à penser à y inclure des enum Cases et directions pour prendre en compte les motifs choisis.

2. _Initialisation et affichage de la grille_ :
Difficulté à initialiser la grille avant d'ajouter les informations: nombre de lignes , nombre de colonnes et nombre de trou à recouvrir jusqu'à les ajouter comme informatiosn à la première ligne de chacun des fichiers de niveaux.

3. _Fonction déplacer joueur_: 
 Nous avons eu du mal au début à lister  exhaustivement les cas pour déplacer le joueur. Parfois il traversait des murs, se dupliquait, avalait des boîtes...Ainsi nous avons ajouté deux caractères X et P répresentant repsectivement une boîte sur un goal et un joueur sur un goal .

4. _Gestion de victoire_ : 
Le message de victoire s'affichait même sans que tous les trous ne soient recouverts. On a ainsi ajouté le comptage du nombre de "grile.cible_OK" de manière à le diminuer ou l'augmenter dans les cas appropriés.
        

**_Quelques commandes_:**
 
 Lors de l'exécution du make sans arguments, la compilation du jeu s'effectue, sinon voici d'autres commandes que vous pourriez exécuter.

- Générer l'archive

Pour cela, dans le terminal, taper:
```
make archive
```
Il s'agit d'une archive sans les fichiers objets et executables générés par la compilation du jeu.

- Générer la documentation

Pour cela, dans le terminal, taper:
```
make doc
```
- Supprimer les fichiers générés et la documentation

Pour le faire, saisir dans le terminal:

```
make clean
```
