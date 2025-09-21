#include <stdio.h>
#include "counter.h"
#include "config.h"

// Variables globales
int g_counter = 0;         // compteur global
extern int g_status;       // déclaré dans main.c
const int VERSION = 1;     // définition réelle de la version

void Counter_Init(void) {
    g_counter = 0;
    printf("Counter initialized. Status=%d\n", g_status);
}

void Counter_Increment(void) {
    if (g_counter < MAX_LIMIT) {
        g_counter++;
    }
}

void Counter_Display(void) {
    printf("Counter = %d (v%d)\n", g_counter, VERSION);
}
