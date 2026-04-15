/**
 * @file grid.h
 * @author Kombila jamelia et  JELDI-BIA Samuella
 * @brief hearder pour le grid.c
 * 
 */

#ifndef GRILLE_H
#define GRILLE_H

#include <stdio.h>
#include "player.h"
/**
 * @enum
 * @brief specifie chaque charactaire du la Grille par un nom.\n
 */
enum CaseType{
	= '#',/**< '#'*/
	BOX = 'X',/**< '$'*/
	JOUEUR = 'p',/**< 'p'*/
	GOAL = 'o',/**< '.'*/
	NONE = ' '/**< ' ' (espace)*/
};
/**
 *\typedef typedef struct Grid;
 * type synonyme de \c struct \c Grille
 * @struct Grille grid.h
 * @brief structure qui contient la grille et ces dimensions avec les coordonnées du Player.\n
 */
typedef struct {
	enum CaseType* game_grid; /**< Tableau contenant les entités présents dans le jeu */
	int column_number; /**< Nombre de colonne de game_grid */
	int row_number; /**< Nomber de ligne de game_grid */
    struct joueur Joueur ; /**< Le joueur avec ces coordonnées */
}Grille ;



void init_level(const char* file_path, Grille* grille);
void afficherGrille(Grille* grille);
void Deplacer_Joueur(Grille* grille, enum Direction dir);

#endif
