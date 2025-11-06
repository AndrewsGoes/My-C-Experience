#include <stdio.h>
#include <stdlib.h>

// Aula 72 - Terceiro Exercicio
// 3) Faça um programa que some os números ímpares entre 1 e 1000 e imprima a resposta.
// vi o video pois achei muito confuso o pedido do exercicio :/
int main(){
    int i, soma = 0;

    for(i = 1; i <= 1000; i++){
        // o meu tava != mas troquei pra ==
        if(i % 2 == 1){
            soma += i;
        }
    }

    printf("Soma: %d\n", soma);

    return 0;
}

/* Resolução do video:
int main(){
    int i, soma = 0;

    for(i = 1; i <= 1000; i++){
        if(i % 2 == 1){
            soma += i;
        }
    }

    // forma mais otimizada
    // for(i = 1; i <= 1000; i+=2){
    //      soma += i;
    // }

    printf("Soma dos impares de 1 a 1000: %d\n", soma);
}
*/
