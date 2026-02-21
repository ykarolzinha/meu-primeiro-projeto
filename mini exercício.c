#include <stdio.h>

int main() {
    int numero;

    printf("Digite um numero inteiro: ");
    scanf("%d", &numero);

    // Verifica se é par ou ímpar
    if (numero % 2 == 0) {
        printf("O numero é PAR.\n");
    } else {
        printf("O numero é IMPAR.\n");
    }

    // Verifica se é positivo, negativo ou zero
    if (numero > 0) {
        printf("O numero é POSITIVO.\n");
    } else if (numero < 0) {
        printf("O numero é NEGATIVO.\n");
    } else {
        printf("O numero é ZERO.\n");
    }

    return 0;
}
