#include <stdio.h>
#include <stdlib.h>

// Aula 93 - Exercicio de numero 24
// Depois escrevo

// consegui fazer bem rapido, sem internet e sem video somente a logica
// pensante :P
int main(){
    int i = 0, j = 0, I = 1, J = 7;

    do{
        for(i = 0; i < 3; i++){
            for(j = 0; i < 3; i++){
                printf("I=%d J=%d\n", I, J);
                J--;
            }
        }
    I += 2;
    J += 5;

    // o do professor foi for i <= 9 i += 2

    }while(I <= 9 && I <= 13);
    return 0;
}
