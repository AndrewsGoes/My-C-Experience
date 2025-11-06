#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Aula 117 - Exercicio de numero 7
// Faça um programa para ordenar um vetor com 100 números inteiros. Imprima o vetor antes e após a ordenação.

// nao consegui de jeito nenhum, vou me submeter ao video, mas foi a primeira vez que quebrei muito a cabeça e nao consegui
// a ultima tentiva:
/* int main(){
    int i, vet[100] = {0}, vetMod[100], vetMenor = 0;

    srand(time(NULL));
    
    printf("Vetor antes da ordenacao: ");
    for(i = 0; i < 100; i++){
        vet[i] = rand() % 100;
        vetMod[i] = vet[i];
        printf("%2d ", vet[i]);
    }
    printf("\n");

    printf("Vetor depois da ordenacao: ");
    for(i = 0; i < 100; i++){
        if(vetMenor < vet[100]){
           
        }
    }
    printf("\n");

    return 0;
}
*/
// Resolução do video:
int main(){
    int i, troca, vetor[100], vetorAux = 0;

    srand(time(NULL));

    printf("\nVetor nao ordenado: ");
    for(i = 0; i < 100; i++){
        vetor[i] = rand() % 1000;
        printf("%3d ", vetor[i]);
    }

    printf("\n");
    do{
        troca = 0;
        for(i = 0; i < 99; i++){
            if(vetor[i] > vetor[i + 1]){
                vetorAux = vetor[i];
                vetor[i] = vetor[i + 1];
                vetor[i + 1] = vetorAux;
                troca = 1;
        }
    }while(troca);
    // tudo que e diferente de 0 é verdadeiro
    // esse while é igual troca == 1;

    printf("Vetor ordenado: ");
    for(i = 0; i < 100; i++){
        printf("%3d ", vetor[i]);
    }

    printf("\n");
    return 0;
}
