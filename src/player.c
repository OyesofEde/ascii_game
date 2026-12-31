#include <rogue.h>

Entity *createPlayer(Position start_pos){
    Entity *newPlayer = calloc(1, sizeof(Entity));
    if (newPlayer == NULL) {
        return NULL;
    }

    newPlayer->p.y = start_pos.y;
    newPlayer->p.x = start_pos.x;
    newPlayer->ch = '@';

    return newPlayer;

}

void handleInput(int input)
{
  switch (input) {
    case KEY_UP:
        player->p.y--;
        break;
    case KEY_DOWN:
        player->p.y++;
        break;
    case KEY_LEFT:
        player->p.x--;
        break;
    case KEY_RIGHT:
        player->p.x++;
        break;
    default:
        break;
  }
}