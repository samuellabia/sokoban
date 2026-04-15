/**
 * \file main.c
 * \author Kombila jamelia et  JELDI-BIA Samuella
 * \brief  execute le jeu Sokoban.
 */
#include "../include/grid.h"
#include <stdbool.h>
#include <ctype.h>
/**
 * \brief lit les directions entrées par le l'utilisateur tout en affichant la grille.
 * \return affiche la nouvelle grille tant que X n'est pas appuyée.
 */
int main(){
	Grille grille;
	int niveau;
	char reponse;
	 printf("\033[1;35m"); // Séquence pour mettre le texte en rose
	 printf("_____________________________________________\n");
	 printf("                                             \n");
	 printf("|       BIENVENUE DANS LE JEU SOKOBAN       |\n");
	 printf("_____________________________________________\n");

	 printf("\033[0m\n");  // Réinitialisation des couleurs



   //boucle principale du jeu
	do {
    printf("Choisissez le niveau de jeu (1, 2, 3) : ");
    scanf("%d", &niveau);

    char NomFichier[20]; // Nom du fichier à ouvrir
    sprintf(NomFichier, "levels/level%d.txt", niveau);

    init_level(NomFichier, &grille);
	afficherGrille(&grille);

	bool run = true;
	while(run)
	{
        char entree;
		//si toutes les cases sont recouvertes, on sort de la boucle du jeu
		if(grille.cibles_OK == grille.cibles)
		{
			entree = 'x';

		} else{

		    entree = getchar();
		}
		switch(entree)
		{
			case HAUT:
				Deplacer_Joueur(&grille, HAUT);
				break;
			case BAS:
				Deplacer_Joueur(&grille, BAS);
				break;
			case GAUCHE:
				Deplacer_Joueur(&grille, GAUCHE);
				break;
			case DROITE:
				Deplacer_Joueur(&grille, DROITE);
				break;
			case 'r':  // touche 'r' pour réinitialiser la grille depuis le debut
                init_level(NomFichier, &grille);
                afficherGrille(&grille);
                break;
			case 'x' :
				run = false;
				break;
			default:
				break;

		}

	}
	// libération du tableau game_grid de la structure Grille
	freeArray(&grille);

		if(grille.cibles_OK == grille.cibles)
		{   printf("\033[1;34m"); //message en bleu
			printf("Bravo ! Vous avez gagné !\n");
			 printf("\033[0m");  // Réinitialisation des couleurs

		// Demander si le joueur veut passer à un autre niveau ou quitter le jeu
            printf("Voulez-vous passer à un autre niveau ? (o/n) : ");
            scanf(" %c", &reponse);

        }

		else
		{   printf("\033[1;31m"); //afficher le message en rouge
            printf("Dommage...vous n'avez pas réussi ..\n");
            printf("\033[0m");  // Réinitialisation des couleurs
            printf("Voulez-vous passer à un autre niveau ? (o/n) : ");
            scanf(" %c", &reponse);
        }

	} while (reponse == 'o');
    return 0;
}

