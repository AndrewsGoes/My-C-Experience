#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Aula 121 - Exercicio de numero 11
// 11) Faça um programa que imprima na tela a diagonal principal de uma matriz 5 x 5.

// consegui pensar nessa solução facilmente pois se ambos forem iguais querem dizer
// que e uma diagonal, simples! sem internet e sem video!
int main(){
    // diagonal principal só pode existe se a matriz for quadrada: 3x3, 4x4, 5x5
    // nao pode ser tipo 3x4, 5x4 etc...
    int tam = 5;
    int i, j, mat[tam][tam];

    srand(time(NULL));

    printf("Matriz:\n");
    for(i = 0; i < tam; i++){
        for(j = 0; j < tam; j++){
            mat[i][j] = rand() % 100;
            printf("%2d ", mat[i][j]);
        }
        printf("\n");
    }
    printf("\n");

    printf("Diagonal Principal:\n");
    // formato que desistimula o O^n e otimiza o codigo
    // for(i = 0; i < tam; i++){
    //      printf("%d ", mat[i][i]);
    // }
    for(i = 0; i < tam; i++){
        for(j = 0; j < tam; j++){
            if(i == j){
                printf("%2d ", mat[i][j]);
            }else{
                printf("   ");
            }
        }
        printf("\n");
    }

    return 0;
}
