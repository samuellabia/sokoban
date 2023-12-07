/*
 * player.h
 *
 *  Created on: 7 déc. 2023
 *      Author: samuella
 */

#ifndef PLAYER_H_
#define PLAYER_H_

typedef struct {
	int numcol;
	int numlign;
}Player;

void initPlayer(Player* player, int initialX, int initialY);//faut-il
void movePlayer(Player* player, int deltaX, int deltaY); //
#endif /* PLAYER_H_ */
