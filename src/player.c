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
  switch(input)
  {
    //move up
    case 'k':
      player->p.y--;
      break;
    //move down
    case 'j':
      player->p.y++;
      break;
    //move left
    case 'h':
      player->p.x--;
      break;
    //move right
    case 'l':
      player->p.x++;
      break;
    default:
      break;
  }
}