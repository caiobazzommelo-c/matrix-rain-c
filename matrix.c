#include <stdio.h>
#include <stdlib.h>
#include <signal.h>
#include <time.h>
#include <unistd.h>

#define COLS 60
#define ROWS 20
#define TRAIL 8

static void restore(int sig) {
    (void)sig;
    const char msg[] = "\033[0m\033[?25h\033[2J\033[H";
    write(STDOUT_FILENO, msg, sizeof(msg) - 1);
    _exit(0);
}

int main(void) {
    int head[COLS];
    int i;

    signal(SIGINT, restore);
    srand((unsigned)time(NULL));
    for (i = 0; i < COLS; i++) {
        head[i] = rand() % ROWS;
    }

    printf("\033[2J\033[?25l");
    for (;;) {
        for (i = 0; i < COLS; i++) {
            int tail = (head[i] + ROWS - TRAIL) % ROWS;
            printf("\033[%d;%dH\033[1;32m%c", head[i] + 1, i + 1, 33 + rand() % 94);
            printf("\033[%d;%dH ", tail + 1, i + 1);
            head[i] = (head[i] + 1) % ROWS;
        }
        fflush(stdout);
        usleep(60000);
    }
    return 0;
}
