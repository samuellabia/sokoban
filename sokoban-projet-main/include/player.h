/**
 * \file player.h
 * \brief header de player.c
 * \author Kombila jamelia et  JELDI-BIA Samuella
 */

#ifndef JOUEUR_H
#define JOUEUR_H


/**
 * \struct joueur 
 * \brief structure qui contient les coordonées de Joueur.\n
 */
typedef struct joueur
{
	int x;/**< Position X du joueur */
	int y;/**< Position Y du joueur  */
}Joueur;



/**
 * \enum Direction
 * \brief specifie chaque direction donnée par le joueur.\n
 */

enum Direction 
{
	HAUT = 'z',/**< pour Monter */
	BAS = 's',/**< pour Descendre */
	GAUCHE = 'q',/**< Gauche */
	DROITE = 'd',/**< Droite*/
	
};




#endif
