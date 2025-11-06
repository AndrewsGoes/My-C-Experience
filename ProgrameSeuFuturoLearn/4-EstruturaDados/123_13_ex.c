#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Aula 123 - Exercicio de numero 13
// Faça um programa para calcular a transposta de uma matriz 5 x 4. Imprima as duas matrizes na tela.

// parecia dificil, mas resolvi bem facil, só inverti a ordem dos fatores e funcionou
// sem video sem internet
int main(){
    // ele fez variaveis para o tamanho da matriz e configurou de forma diferente
    // int tamL = 5, tamC = 4;
    // int mat[tamL][tamC], trans[tamC][tamL];
    int i, j, mat[5][4];

    srand(time(NULL));

    printf("Matriz:\n");
    for(i = 0; i < 5; i++){
        for(j = 0; j < 4; j++){
            mat[i][j] = rand() % 100;
            printf("%2d ", mat[i][j]);
        }
        printf("\n");
    }

    printf("\nMatriz transposta:\n");
    for(i = 0; i < 4; i++){
        for(j = 0; j < 5; j++){
            printf("%2d ", mat[j][i]);
        }
        printf("\n");
    }

    return 0;
}
