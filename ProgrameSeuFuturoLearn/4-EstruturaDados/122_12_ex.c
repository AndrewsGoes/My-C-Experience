#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Aula 122 - Exercicio de numero 12
// Faça um programa que imprima na tela a diagonal secundária de uma matriz 7 x 7.

// consegui fazer, quebrei um pouco a cabeça mas foi deboa depois de um tempo
int main(){
    // ele fez = tam - 1 - l;
    int tam = 7;
    int i, j, mat[tam][tam], aux = tam - 1;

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

    printf("Diagonal Secundaria:\n");
    /* forma otimizada feita por mim:
    for(i = 0; i < tam; i++){
        printf("%2d ", mat[i][aux]);
        aux--;
    }
    
    forma dele:
    for(i = 0; i < tam; i++){
        printf("%2d ", mat[i][tam - 1 - l);
    }
    */
    for(i = 0; i < tam; i++){
        for(j = 0; j < tam; j++){
            if(j == aux){
                printf("%2d ", mat[i][aux]);
            }else{
                printf("   ");
            }
        }
        aux--;
        printf("\n");
    }

    return 0;
}
