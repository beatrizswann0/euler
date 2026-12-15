//qual o menor numero positivo que seja divisivel por todos os numeros de 1 ate 20

#include <stdio.h>

int divisao(){
    int num = 1;
    int i = 1 ;

    while (1) {
        for (i = 1; i <= 20; i++) {
            if (num % i != 0) {
                break;
            }
        }
        if (i == 21) {
            break;
        }
        num++;
    }
    return num;
}
void main(){
    printf("O menor numero positivo que seja divisivel por todos os numeros de 1 ate 20 eh: %d", divisao());//pois o valor que ele retornar vai ser o menor numero
}