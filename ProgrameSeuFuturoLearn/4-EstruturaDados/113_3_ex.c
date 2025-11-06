#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Aula 113 - Exercicio de numero 3
// Escrever um programa que lê um vetor N de tamanho 20 e o imprime na tela. Em seguida, troque o 1º elemento com o último, o 2º com o penúltimo, ... até o 10º com o 11º. Imprima o vetor N modificado.

// acho que consegui, ficou bom o algoritmo!
int main(){
    int i, j = 19, N[20] = {0}, NMod[20] = {0};

    for(i = 0; i < 20; i++){
        printf("Digite o valor de N na posicao %d: ", i);
        scanf("%d", &N[i]);
    }

    printf("Valor de N: ");
    for(i = 0; i < 20; i++){
        printf("%2d ", N[i]);
    }
    printf("\n\n");

    printf("Valor de N modificado: ");
    for(i = 0; i < 20; i++){
        NMod[i] = N[j];
        NMod[j] = N[i];
        j--;
        printf("%2d ", NMod[i]);
    }

    /*for(i = 0; a < 10; a++){
        // copia é int, fim é meu j = 19
        copia = vetor[a];
        vetor[a] = vetor[fim]
        vetor[fim] = copia;
        fim--;
    }
    */

    printf("\n\n");

    return 0;
}
