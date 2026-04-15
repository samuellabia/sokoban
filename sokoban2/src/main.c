/**
 * @file main.c
 * @author Kombila jamelia et  JELDI-MIA Samuella
 * @brief  execute le jeu Sokoban.\n
 */
#include "../include/grid.h"
#include <stdbool.h>
#include <ctype.h>
/**
 * @brief lit les directions entrées par le l'utilisateur tout en affichant la grille.\n
 * @param void
 * @return affiche la nouvelle grille tant que X n'est pas appuyée.
 */
int main(){
	Grille grille; 
	init_level("levels/level.txt", &grille); 
	afficherGrille(&grille);
	
	bool run = true;
	while(run){
		char entree = tolower(fgetc(stdin)); // tolower() used to ignore upper and lower case
		switch(entree){
			case 'z':
				Deplacer_Joueur(&grille, HAUT);
				break;
			case 's':
				Deplacer_Joueur(&grille, BAS);
				break;
			case 'q':
				Deplacer_Joueur(&grille, GAUCHE);
				break;
			case 'd':
				Deplacer_Joueur(&grille, DROITE);
				break;
			
			case 'x' :{
				run = false;
				break;
			}
		}
	}
	
    return 0;
}

