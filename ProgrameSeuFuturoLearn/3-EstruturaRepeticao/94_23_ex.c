#include <stdio.h>
#include <stdlib.h>

// Aula 92 - Exercicio de numero 23
/* Escreva um programa que gere a saída abaixo.
Restrições:
→ A instrução “printf” pode ser utilizada no máximo 2 vezes;
→ O \n para saltar linha pode ser utilizado no máximo 2 vezes.
*/

// O^2N mas funcionou, sem internet, sem video, somente quebrando a cabeça
// no whiteboard
// fiz igual do video
int main(){
    int i, j = 0;

    for(i = 0; i < 8; i++){
        for(j = 0; j <= i; j++){
            printf("*");
        }
        printf("\n");
    }

    return 0;
}
