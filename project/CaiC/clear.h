#ifndef CLEAR_H
#define CLEAR_H
#include <stdio.h>
#include <stdlib.h>
void clear(void) {
    printf("\033[2J\033[3J\033[H");
    fflush(stdout);
}
#endif