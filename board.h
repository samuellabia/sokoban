/*
 * board.h
 *
 *  Created on: 7 déc. 2023
 *      Author: samuella
 */

#ifndef BOARD_H_
#define BOARD_H_

#define MAX_ROWS 10 // Nombre maximal de lignes dans la grille
#define MAX_COLS 10 // Nombre maximal de colonnes dans la grille

typedef struct {
    char cells[MAX_ROWS][MAX_COLS]; // Grille du jeu
} Board;

// Déclarations de fonctions liées à la grille
void initBoard(Board* board, const char* levelFileName);
void displayBoard(const Board* board);


#endif /* BOARD_H_ */
