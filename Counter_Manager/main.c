#include <stdio.h>
#include "counter.h"

// Définition de la variable globale accessible via extern
int g_status = 99;

// Déclaration de la fonction utils
void Utils_SayHello(void);

int main(void) {
    printf("Counter Manager Project\n");

    Counter_Init();

    Counter_Increment();
    Counter_Increment();
    Counter_Display();

    Utils_SayHello();
    Utils_SayHello();

    return 0;
}
