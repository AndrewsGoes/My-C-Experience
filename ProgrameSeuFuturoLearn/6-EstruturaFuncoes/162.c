#include <stdio.h>
#include <stdlib.h>

// Aula 162 - Desenvolva uma função recursiva que encontre e retorne o maior
// elemento de um vetor de inteiros de tamanho N.

// tive que ver o video, nunca eu ia chegar nessa conclusao kkkkk
int vetMaior(int vet[], int tam, int indice){
    if(tam == 0){
        return vet[indice];
    }else{
        if(vet[tam-1] > vet[indice]){
            return vetMaior(vet, tam - 1, tam - 1);
        }else{
            return vetMaior(vet, tam - 1, indice);
        }
    }
}

int main(){
    int vet[10] = {11,222,3,44,20,6,67,8,9,11};

    printf("Maior elemento: %d", vetMaior(vet, 10, 0));

    return 0;
}
