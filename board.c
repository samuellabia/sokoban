/*
 * board.c
 *
 *  Created on: 7 déc. 2023
 *      Author: samuella
 *
 *
 */
#include "stdio.h"
#include "stdlib.h"
#include "board.h"



void initializeBoardFromFile(board *Board){
	//const char *niveau.txt)
	   FILE *fichier=NULL;
	   fichier= fopen("niveau.txt","r");
	    if (fichier == NULL) {
	        perror("Erreur lors de l'ouverture du fichier");
	        exit(EXIT_FAILURE);
	    }
	    else {
	    	 // Lire les caractères du fichier et les placer dans la grille du jeu
	    		    for (int i = 0; i < MAX_ROWS; i++) {
	    		        for (int j = 0; j < MAX_COLS; ++j) {
	    		            if (fscanf(fichier, " %c", &Board->cells[i][j]) != 1) {
	    		                fprintf(stderr, "Erreur lors de la lecture du fichier");
	    		                fclose(fichier);
	    		                exit(EXIT_FAILURE);
	    		            }
	    		            else {

	    		            }


	    		        }
	    		    }

	    		    fclose(fichier);
	    	}
	    }
void displayBoard(const board* Board) {
    for (int i = 0; i < MAX_ROWS; ++i) {
        for (int j = 0; j < MAX_COLS; ++j) {
            printf("%c ", Board->cells[i][j]);
        }
        printf("\n"); //Passer à la ligne suivante
    }
}


