/**
 * \file grid.c
 * \author Kombila jamelia et  JELDI-BIA Samuella
 * \brief création et affichage de la grille.
 * 
 */

#include "../include/grid.h"
#include <stdlib.h>
#include <stdio.h>



void init_level(const char* file_path, Grille* grille)
{
	// ouverture du fichier en mode lecture
	FILE* fichier = fopen(file_path, "r");
    if (fichier == NULL) 
	{
            printf("Erreur : Impossible d’ouvrir le fichier.\n");
            exit(-1);
    }


	char line[100] = {0};
	int number_column = 0; // nombre de colonne
	int number_row = 0; /// nombre de ligne
	int number_goals = 0;// nombre de goal à recouvrir

    
	// on lit la première ligne du fichier
	fgets(line, 100, fichier);
	sscanf(line, "%d %d %d", &number_column, &number_row, &number_goals);

	// on inscrit le nombre de colonnes et de lignes dans la structure Grid
	grille->column_number = number_column;
	grille->row_number = number_row;
  
   // initialise le nombre de cibles
	grille->cibles = number_goals;
	grille->cibles_OK = 0;

    
    // on alloue de la mémoire pour le tableau game_grid pour un tableau en deux dimensions
	grille->game_grid = malloc(sizeof(enum CaseType*)*(grille->row_number));
	
	for (int i = 0; i < grille->row_number; i++)
	{
		grille->game_grid[i] = malloc(sizeof(enum CaseType*)*(grille->column_number));
	}



	int current_row = 0;

	// On lit le fichier ligne par ligne jusqu'à la fin du fichier
	while(fgets(line, 100, fichier) != NULL)
	{
		char* buffer = line;
		int current_column = 0;
		while(*buffer && *buffer != '\n')
		{
			// on rempli le tableau game_grid avec les symboles lus dans le fichier .txt
			grille->game_grid[current_row][current_column] = *buffer;

			// parametrer le champs Player
			if (*buffer == JOUEUR) 
			{
				(grille->Joueur).x = current_row;
				(grille->Joueur).y = current_column;
			}
			
			// on incrémente pour accéder au prochain élément
			current_column += 1;
			buffer += 1;	
		}	
		current_row += 1;
	}
	// fermeture du fichier
	fclose(fichier);
}



void freeArray(Grille* grille)
{
	// on parcout le tableau et on free
	for(int i = 0; i < grille->row_number; i++)
	{
		free(grille->game_grid[i]);
	}
	free(grille->game_grid);
}




void afficherGrille(Grille* grille)
{

	printf("\nTaper : \nz : monter\ns : descendre\nd :  droite\nq :  gauche\nr : recommencer depuis le debut \nx : sortir du jeu\n");
	printf("\n");
	// on parcourt le tableau et on affiche la grille sur la console 
	for(int i = 0; i < grille->row_number; i++)
	{
		for(int j = 0; j < grille->column_number; j++)
		{
			printf("%c", grille->game_grid[i][j]);
		}
		printf("\n");
	}
	printf("\n");
	
}
