#include <rogue.h>

void cursesSetup(void){
    initscr();
    keypad(stdscr, TRUE);
    noecho();
    curs_set(0);
}

void gameLoop(void){
    int ch;

    mvaddch(player->p.y, player->p.x, player->ch);
    refresh();

    while ((ch = getch()) != 'q' && ch != ERR) {
        handleInput(ch);
        clear();
        mvaddch(player->p.y, player->p.x, player->ch);
        refresh();
    }
}

void closeGame(void){
    endwin();
    free(player);
}