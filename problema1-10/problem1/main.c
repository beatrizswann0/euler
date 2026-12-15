//somar todos os numeros multiplos de 3 ou 5 menores que 1000
#include <stdio.h>

#define multiplo(x) ((x) % 3 == 0 || (x) % 5 == 0)

void main() {
    int soma = 0;
    int multiplo = 0;

    for (int x = 0; x < 1000; ++x) {
        if (multiplo(x)) {
            soma += x;
        }
    }
    printf("A soma e:%d", soma);
}