/**
 * \file grid.h
 * \author Kombila jamelia et  JELDI-BIA Samuella
 * \brief hearder pour le grid.c
 * 
 */

#ifndef GRILLE_H
#define GRILLE_H

#include <stdio.h>
#include "player.h"
/**
 * \enum CaseType
 * \brief specifie chaque caractere de la Grille par un nom.\n
 */
enum CaseType
{
	MUR = '#',/**< '#'*/
	BOX = 'x',/**< '$'*/
	BOX_GOAL='X',/**< box sur un goal*/
	JOUEUR = 'p',/**< 'p'*/
	GOAL = 'o',/**< '.'*/
	NONE = ' ',/**< ' ' (espace)*/
	JOUEUR_GOAL = 'P'/**<permet de reconnaitre le joueur sur un goal*/
};


/**
 *\struct Grille ;
 * type synonyme de \c struct \c Grille
 * \struct Grille grid.h
 * \brief structure qui contient la grille et ces dimensions avec les coordonnées du Joueur.\n
 */
typedef struct 
{
	enum CaseType** game_grid; /**< Tableau contenant les entités présents dans le jeu */
	int column_number; /**< Nombre de colonne de game_grid */
	int row_number; /**< Nomber de ligne de game_grid */
    struct joueur Joueur ; /**< Le joueur avec ces coordonnées */
	int cibles;	/**< nombre de cibles à recouvrir*/
	int cibles_OK; /*< nombre  cibles recouvertes*/

}Grille ;



/**
 * \brief permet de specifier la structure Grille.\n
 * \fn init_level(const char* file_path, Grille* grille)
 * \param file_path repertoire de fichier.
 * \param grille adresse de la structure Grid. 
 * \return intialise les variables de la structure Grille.
 */
void init_level(const char* file_path, Grille* grille);


/**
 * \brief fonction qui libère le tableau de la structure Grid
 * \param grille la structure Grille.
 */
void freeArray( Grille *grille);


/**
 * \brief permet l'afichage de la grille.\n
 * \param grille adresse de la structure Griille.
 * \return un affichage de la grille sur le terminal.
 */
void afficherGrille(Grille* grille);




/**
 * \brief met à jour la grille de jeu en changeant le type de la case aux nouvelles coordonnées .\n
 * \param grille adresse de la structure Grille.
 * \param x position x du joueur.
 * \param y position y du joueur.
 * \param newType type de la case.
 * \return change la position du joueur.
 */
void new_Coordonnee(Grille* grille, int x, int y, enum CaseType newType);


/**
 * \brief Vérifier les conditions de déplacement d un objet.\n
 * \param grille adresse de la structure Grille.
 * \param dx position x du joueur.
 * \param dy position y du joueur.
 * \return deplace le joueur ou  la boite.
 */
void deplacer(Grille* grille, int dx, int dy);


/**
 * \brief Deplace le joueur selon la direction.\n 
 * 
 * \param grille adresse de la structure Grille.
 * \param dir direction où on va déplacer le joueur.
 * \return modifie la grille après le changement de la position de joueur.
 */
void Deplacer_Joueur(Grille* grille, enum Direction dir);




#endif
