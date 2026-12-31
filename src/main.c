#include <ncurses/ncurses.h>
#include <rogue.h>

Entity *player;

int main(void) {
    int ch; Position start_pos = {10, 20};

    initscr();
    keypad(stdscr, TRUE);
    noecho();
    curs_set(0);

    player = createPlayer(start_pos);
    mvaddch(player->p.y, player->p.x, player->ch);

    while(ch = getch()){
        if (ch == 'q'){
            break;
        }
        handleInput(ch);
        clear();
        mvaddch(player->p.y, player->p.x, player->ch);
        refresh();
    }

    endwin();
    return 0;
}

/*
#include <conio.h>
#include <stdio.h>

int main(void) {
    char password[32];
    size_t length = 0;
    int key;

    printf("Password: ");
    fflush(stdout);

    while ((key = _getch()) != '\r' && length < sizeof(password) - 1) {
        if (key == '\b') {
            if (length > 0) {
                length--;
                printf("\b \b");
                fflush(stdout);
            }
        } else if (key >= 32 && key <= 126) {
            password[length++] = (char)key;
            putchar('*');
            fflush(stdout);
        }
    }

    password[length] = '\0';
    putchar('\n');

    return 0;
}
*/