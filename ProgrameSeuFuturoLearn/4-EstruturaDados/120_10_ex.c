#include <stdlib.h>
#include <stdio.h>
#include <time.h>

// Aula 120 - Exercicio de numero 10
// Dadas duas matrizes A e B 3 x 3, faça um programa para calcular a soma das matrizes e salvar em uma matriz C. Imprima as três matrizes.

// easy peasy novamente, foi bem facil
int main(){
    // ele fez uma variavel para armazenar o valor de 3 para ser utilizado no programa todo, eu nao vou fazer por preguiça
    int i, j, matrizA[3][3], matrizB[3][3], matrizC[3][3];

    srand(time(NULL));

    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            matrizA[i][j] = rand() % 100;
            matrizB[i][j] = rand() % 100;
            // da para evitar um for aqui:
            // matrizC[i][j] = matrizA[i][j] + matrizB[i][j];
        }
    }

    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            matrizC[i][j] = matrizA[i][j] + matrizB[i][j];
        }
    }

    printf("Matriz A:\n");
    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            printf("%2d ", matrizA[i][j]);
        }
        printf("\n");
    }

    printf("Matriz B:\n");
    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            printf("%2d ", matrizB[i][j]);
        }
        printf("\n");
    }
 
    printf("Matriz C:\n");
    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            printf("%3d ", matrizC[i][j]);
        }
        printf("\n");
    }     
    return 0;
}
