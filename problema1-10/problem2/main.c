//somar os numeros de fibonacci pares e menores que 4000000
#include <stdio.h>

void main(){

    int a = 1;
    int b = 2;
    long long soma = 0;
    int fibonnaci = 0;

        for (;b < 4000000;){
                if (b % 2 == 0) {
                    soma += b;
                }
                fibonnaci = a + b;
                a = b;
                b = fibonnaci;
            }


        printf("A soma e:%lld", soma);
}