#include <stdio.h>
//encontrar o maior divisor primo de 600851475143

long long n = 600851475143;

void primo(){
    for (int fator = 2; fator * fator <= n; fator++){ //diz pra ir aumentando o fator até que o quadrado do fator seja maior que n
        while (n % fator == 0){ //isso apra garantir que o fator seja o maior divisor primo, pois se n for divisivel por fator, ele vai dividir n por fator até que n não seja mais divisivel por fator
            n /= fator; //divide n por fator
        }
    }
}


void main(){
    primo();
    printf("O maior divisor primo de 600851475143 eh: %lld\n", n);
}

