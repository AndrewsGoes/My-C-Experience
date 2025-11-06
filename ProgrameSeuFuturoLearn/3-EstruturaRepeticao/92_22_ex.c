#include <stdio.h>
#include <stdlib.h>

// Aula 92 - Exercicio de numero 21
/*
21) Escreva um programa que gere a saída abaixo (10 linhas, 20 * por linha).
Restrições:
→ A instrução “printf” pode ser utilizada no máximo 2 vezes;
→ O \n para saltar linha pode ser utilizado no máximo 1 vez.

********************
********************
********************
********************
********************
********************
********************
********************
********************
********************
*/

// O(n^2) mas pelo menos funciona, sem video e sem internet consegui terminar
// tenho que aprender a otimizar esses codigos do O de N
// fiz igual :)
int main(){
    int i, j;

    for(i = 0; i <= 10; i++){
        for(j = 0; j <= 20; j++){
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
