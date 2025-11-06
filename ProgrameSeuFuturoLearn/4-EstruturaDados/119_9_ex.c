#include <stdlib.h>
#include <stdio.h>
#include <time.h>

// Aula 119 - Exercicio de numero 9
/*
    9) Crie um programa que preencha uma matriz 5x10 com números inteiros. Em seguida faça:
a) some cada uma das linhas armazenando o resultado em um vetor;
b) some cada uma das colunas armazenando o resultado em um vetor;
c) Imprima a matriz e os dois vetores identificando qual é a soma das linhas e qual é a soma das colunas.
*/

// consegui denovo sozinho, o mais engraçado e que fiquei mais preso no sorting algoritm do que em matrizes :)
// eu sem querer consegui otimizar o codigo dele, ele fez uma variavel auxilair para soma, e eu ja fiz direto no cru e funcionou kkkk
int main(){
    int i, j, matriz[5][10], vetColuna[5] = {0}, vetLinha[10] = {0};

    srand(time(NULL));

    printf("Matriz:\n");
    for(i = 0; i < 5; i++){
        for(j = 0; j < 10; j++){
            matriz[i][j] = rand() % 100;
            printf("%2d ", matriz[i][j]);
        }
        printf("\n");
    }

    for(i = 0; i < 5; i++){
        for(j = 0; j < 10; j++){
            vetLinha[j] += matriz[i][j];
            vetColuna[i] += matriz[i][j];
        }
    }

    for(i = 0; i < 5; i++){
        printf("Soma da coluna %d: %d\n", i, vetColuna[i]);
    }

    printf("\n");

    for(i = 0; i < 10; i++){
        printf("Soma da linha %d: %d\n", i, vetLinha[i]);
    }

    return 0;
}
