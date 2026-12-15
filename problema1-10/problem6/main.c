#include <stdio.h>

int soma(void) {
    int soma_numeros = 0;
    int soma_quadrados = 0;

    for (int i = 1; i <= 100; ++i) {
        soma_numeros += i;
        soma_quadrados += i * i;
    }

    int quadrado_da_soma = soma_numeros * soma_numeros;
    return quadrado_da_soma - soma_quadrados;
}

int main(void) {
    printf("A diferenca resulta em: %d\n", soma());
    return 0;
}