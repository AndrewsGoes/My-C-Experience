#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Aula 124 - Exercicio de numero 14
// Faça um programa que imprima na tela apenas os valores abaixo da diagonal principal de uma matriz 4 x 4.

// muito facil, muito tranquilo, literalmente so foi adicionar o sinal de > no if
// sem internet, sem video
// fiz igual a ele, muito de boa :)
int main(){
    int tam = 4;
    int i, j, mat[tam][tam];

    srand(time(NULL));

    printf("Matriz:\n");
    for(i = 0; i < tam; i++){
        for(j = 0; j < tam; j++){
            mat[i][j] = rand() % 500;
            printf("%3d ", mat[i][j]);
        }
        printf("\n");
    }

    printf("\nMatriz abaixo da diagonal principal:\n");
    for(i = 0; i < tam; i++){
        for(j = 0; j < tam; j++){
            if(i > j){
                printf("%3d ", mat[i][j]);
            }else{
                printf("    ");
            }
        }
        printf("\n");
    }

    return 0;
}
