#include <stdio.h>

int main() {
    int inteiro = 10;
    float decimal = 5.5;
    double decimalGrande = 10.123456;
    char letra = 'A';

    printf("Int: %d\n", inteiro);
    printf("Float: %.2f\n", decimal);
    printf("Double: %.6lf\n", decimalGrande);
    printf("Char: %c\n", letra);

    return 0;
}