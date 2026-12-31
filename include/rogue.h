#ifndef ROGUE_H
#define ROGUE_H

#include <ncurses/ncurses.h>
#include <stdlib.h>

typedef struct {
    int x;
    int y; 
} Position;

typedef struct {
    char ch;
    bool walkable;
} Tile;

typedef struct {
    Position p;
    char ch;
} Entity;


Entity *createPlayer(Position start_pos);
void handleInput(int input);
void cursesSetup(void);
void gameLoop(void);
void closeGame(void);

extern const int MAP_HEIGHT;
extern const int MAP_WIDTH;

extern Entity *player;  

#endif