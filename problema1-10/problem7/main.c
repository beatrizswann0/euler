#include <stdio.h>

int main(void){
    int num = 2;
    int ordem =  0;
    while (ordem < 10001) {
        int primo = 1;
        for (int i = 2; i*i <= num ; i++){
            if (num % i == 0) {
                primo = 0;
                break;
            }
        }

        if (primo){
            ordem++;
        }
        num++;
}
printf("%d", num);
return 0;
}