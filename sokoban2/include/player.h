/**
 * @file player.h
 * @brief header de player.c
 * @author Kombila jamelia et  JELDI-MIA Samuella
 */

#ifndef JOUEUR_H
#define JOUEUR_H


/**
 * @struct joueur 
 * @brief structure contient les coordonées de Joueur.\n
 */
typedef struct joueur{
	int x;/**< Position X du joueur */
	int y;/**< Position Y du joueur  */
}Joueur;



/**
 * @enum
 * @brief specifie chaque direction donnée par le joueur.\n
 */

enum Direction {
	HAUT = 'z',
	BAS = 's',
	GAUCHE = 'q',
	DROITE = 'd',
	
};




#endif