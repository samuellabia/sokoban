/*
 * main.c
 *
 *  Created on: 7 déc. 2023
 *      Author: samuella
 */

#include "player.h"

void initPlayer(Player* player, int initialX, int initialY) {
    player->x = initialX;
    player->y = initialY;
}

void movePlayer(Player* player, int deltaX, int deltaY) {
    player->x += deltaX;
    player->y += deltaY;
}

