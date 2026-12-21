#ifndef INPUT_H
#define INPUT_H
#include <errno.h>
#include <stdlib.h>
#include <limits.h>
int input(double *out) {
    char buf[128];
    if (!fgets(buf, sizeof(buf), stdin)) {
        return 0;
    }

    errno = 0;
    char *endptr = NULL;
    long val = strtol(buf, &endptr, 10); // Wipe to endprt,endptr now pointer to index(buf) that has char //

    if (endptr == buf) {
        return 0;
    }

    while (*endptr == ' ' || *endptr == '\t' || *endptr == '\n' || *endptr == '\r') {
        endptr++;
    }

    if (*endptr != '\0') {
        return 0;
    }

    if (errno == ERANGE || val < INT_MIN || val > INT_MAX) {
        return 0;
    }

    *out = (double)val;
    return 1;
}
#endif