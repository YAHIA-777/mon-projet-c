#include "operations.h"

int addition(int a, int b) {
    return a + b;
}

int soustraction(int a, int b) {
    return a - b;
}

int multiplication(int a, int b) {
    return a * b;
}

float division(int a, int b) {
    if (b == 0) {
        return 0;
    }
    return (float)a / b;
}

int puissance(int base, int exposant) {
    int resultat = 1;

    for (int i = 0; i < exposant; i++) {
        resultat = resultat * base;
    }
    return resultat;
}
int modulo(int a, int b) {
    if (b == 0) {
        return 0;
    }
    return a % b;
}