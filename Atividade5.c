#include <stdio.h>

int global = 50; // variável global

int main() {
    int local = 25; // variável local

    printf("Variavel global: %d\n", global);
    printf("Variavel local: %d\n", local);

    return 0;
}