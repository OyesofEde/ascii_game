#include <rogue.h>

void cursesSetup(void){
    initscr();
    noecho();
    curs_set(0);
}

void gameLoop(void){
    int ch;

    mvaddch(player->p.y, player->p.x, player->ch);

    while(ch = getch()){
        if(ch == 'q'){
            break;
        }
        
        handleInput(ch);
        clear();
        mvaddch(player->p.y, player->p.x, player->ch);
    }
}

void closeGame(void){
    endwin();
    free(player);
}