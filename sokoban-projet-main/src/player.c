/**
 * \file player.c
 * \author Kombila jamelia et  JELDI-BIA Samuella
 * \brief mise à jour de la position de joueur selon la direction entrée.\n
 * 
 */

#include "../include/grid.h"

void new_Coordonnee(Grille* grille, int x, int y, enum CaseType newType) 
{
    grille->game_grid[x][y] = newType;

    //Met à jour le type de la case précédente en fonction de si le joueur était sur une case Goal (JOUEUR_GOAL).
    //Si le joueur était sur une case Goal(JOUEUR_GOAL), la case devient GOAL ; sinon, elle devient NONE.
    grille->game_grid[grille->Joueur.x][grille->Joueur.y] = (grille->game_grid[grille->Joueur.x][grille->Joueur.y] == JOUEUR_GOAL) ? GOAL : NONE;

    //Mettre à jour les coordonnées du joueur dans la grille avec les nouvelles coordonnées (x, y).
    grille->Joueur.x = x;
    grille->Joueur.y = y;
}

void deplacer(Grille* grille, int dx, int dy) // Vérifier les conditions de déplacement d un objet
{
    // pour vérifier ce qui se trouve  une case apres la position du joueur actuelle
    int suiv_x = grille->Joueur.x + dx;
    int suiv_y = grille->Joueur.y + dy;

    // s'il n'y a rien devant la position du joueur actuelle alors on déplace le joueur
    if (grille->game_grid[suiv_x ][suiv_y] == NONE) 
    {
        new_Coordonnee(grille, suiv_x , suiv_y, JOUEUR);
        
    } 
    
    // s'il y a un goal devant la position du joueur actuelle alors on déplace le joueur sur le goal
    else if (grille->game_grid[suiv_x ][suiv_y] == GOAL) 
    {
        new_Coordonnee(grille, suiv_x , suiv_y, JOUEUR_GOAL);

    } 
    
    //sinon si il y a une boite(ou une boite sur un goal) devant la position du joueur actuelle
    else if (grille->game_grid[suiv_x ][suiv_y] == (BOX)|| grille->game_grid[suiv_x ][suiv_y] == BOX_GOAL) 
    {

        // pour vérifier ce qui se trouve deux cases apres la position du joueur actuelle(donc une case apres la boite)
        int suiv_suiv_x = suiv_x  + dx;
        int suiv_suiv_y = suiv_y + dy;

        // si il n'y a rien devant la boite alors on déplace le joueur  et la boite
        if (grille->game_grid[suiv_suiv_x][suiv_suiv_y] == NONE) 
        {   
            //si la boite apres le joueur est une boite sur un goal alors on decremente le nombre de cibles recouvertes
            if (grille->game_grid[suiv_x ][suiv_y] == BOX_GOAL) 
            {
                grille->cibles_OK -= 1;
            }
            //si la boite apres le joueur n est pas sur un goal alors on déplace le joueur,sinon on déplace le joueur sur un goal
            new_Coordonnee(grille, suiv_x , suiv_y, grille->game_grid[suiv_x ][suiv_y] == (BOX)? JOUEUR : JOUEUR_GOAL);
            grille->game_grid[suiv_suiv_x][suiv_suiv_y] = BOX; // on pousse la boite    

        } 
        
        //sinon si il y a un goal devant la boite alors on déplace le joueur et la boite sur le goal
        else if (grille->game_grid[suiv_suiv_x][suiv_suiv_y] == GOAL) 
        {   
            //on incremente le nombre de cibles recouvertes puisque l on pousse une boite sur un goal
            grille->cibles_OK +=1;
            //si la boite apres le joueur n est pas sur un goal alors on déplace le joueur,sinon on déplace le joueur sur un goal
            new_Coordonnee(grille, suiv_x , suiv_y, grille->game_grid[suiv_x ][suiv_y] == (BOX)? JOUEUR : JOUEUR_GOAL);
            grille->game_grid[suiv_suiv_x][suiv_suiv_y] = BOX_GOAL;// on pousse la boite sur un goal
        }
    }
}




void Deplacer_Joueur(Grille* grille, enum Direction dir) 
{
    // position actuelle du joueur
    int joueurX = grille->Joueur.x;
    int joueurY = grille->Joueur.y;
    switch (dir) 
    {
        
        case HAUT:
            deplacer(grille, -1, 0);
            break;
        case BAS:
            deplacer(grille, 1, 0);
            break;
        case DROITE:
            deplacer(grille, 0, 1);
            break;
        case GAUCHE:
            deplacer(grille, 0, -1);
            break;
        default:
            break;

    }
    // verifie si le joueur a bougé
    if (joueurX == grille->Joueur.x && joueurY == grille->Joueur.y) 
    {
        // si le joueur n'a pas bougé, on affiche un message d'erreur
        printf("Mouvement invalide\n");
    } else{
    afficherGrille(grille);
    }
    
}
