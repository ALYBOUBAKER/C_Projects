#include <stdio.h>

// Variable statique : visible uniquement dans ce fichier
static int call_count = 0;

void Utils_SayHello(void) {
    call_count++;
    printf("Hello! This function was called %d times.\n", call_count);
}
