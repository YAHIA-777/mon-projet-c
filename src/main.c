#include <stdio.h>
#include "operations.h"

int main() {
    int x = 10, y = 5;

    printf("=== Calculatrice basique ===\n\n");
    printf("Addition : %d + %d = %d\n", x, y, addition(x, y));
    printf("Soustraction : %d - %d = %d\n", x, y, soustraction(x, y));
    printf("Multiplication : %d * %d = %d\n", x, y, multiplication(x, y));
    printf("Division : %d / %d = %.2f\n", x, y, division(x, y));

    return 0;
}