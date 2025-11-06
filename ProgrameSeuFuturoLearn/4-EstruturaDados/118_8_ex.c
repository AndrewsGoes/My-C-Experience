#include <stdlib.h>
#include <stdio.h>
#include <time.h>

// Aula 118 - Exercicio de numero 8
// Faça um programa que calcule e imprima a soma de todos os elementos de uma matriz 5 x 7.

// consegui!! foi dahora, eu tenho que me habituar que o primeiro [] é linha e o segundo e a coluna, entao para mim e invertido pois para mim deveria ser a coluna primeiro e depois a linha nao sei por que
// sem video sem ia sem nada, sozinho!
// fiz muito parecido, ta ok!
int main(){
    int i, j, matriz[5][7], matrizTotal = 0;
    
    srand(time(NULL));

    for(i = 0; i < 7; i++){
        for(j = 0; j < 5; j++){
            matriz[j][i] = rand() % 100;  
        }
    }

    printf("Matriz:\n");
    for(i = 0; i < 7; i++){
        for(j = 0; j < 5; j++){
            printf("%2d ", matriz[j][i]);
            // para nao usar um for poderia ter colocado aqui:
            // matrizTotal += matriz[j][i]
        }
        printf("\n");
    }

    // ele fez ao contrario i < 5 e j < 7
    for(i = 0; i < 7; i++){
        for(j = 0; j < 5; j++){
            matrizTotal += matriz[j][i];
        }
    }

    printf("\nSoma: %d\n\n", matrizTotal);

    return 0;
}
