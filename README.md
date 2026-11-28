# PFC — Pierre Feuille Ciseaux (Console C++)

Un jeu de **Pierre Feuille Ciseaux** en console développé en **C++** pour Windows, avec gestion du score, statistiques de partie et bot adaptatif.

## Fonctionnalités

- **Menu clavier interactif** : lancer une partie (`P`), afficher les crédits (`C`) ou quitter (`Q`).
- **Condition de victoire au set** : il faut atteindre au moins `3` points avec un **écart d'au moins 2 points** (`abs(scorePlayer - scoreBot) >= 2`).
- **Bot semi-adaptatif (`GetBotChoice`)** : alterne entre coups aléatoires et contre-coups basés sur le choix le plus joué par le joueur (`Pierre`, `Feuille`, `Ciseaux`).
- **Récapitulatif en fin de partie** : affichage des victoires, défaites, égalités et du nombre de fois où chaque coup a été joué.

## Architecture du code

- `GameManager` : gère le menu, l'initialisation des compteurs, la boucle de manche, la décision du bot et l'affichage des résultats.
- `nm` / `im` : gestion de la saisie joueur et de la lecture des touches clavier.

## Commandes

| Touche | Action |
| :---: | :--- |
| `P` | Lancer une nouvelle partie |
| `C` | Afficher les crédits |
| `Q` | Quitter le jeu |

## Auteur

Développé par **Logan FORNIER** (**EL_IKO**).
