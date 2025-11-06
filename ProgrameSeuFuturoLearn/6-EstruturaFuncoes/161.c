#include <stdio.h>
#include <stdlib.h>

// Aula 161 - Faça uma função recursiva para calcular a soma de todos os valores
// de um vetor de inteiros;

// errei, coloquei um for e nao deu certo, agora to seguindo pelo video
int somaVet(int n[], int tam){
    if(tam == 0){
        return 0;
    }else{
        return n[tam - 1] + somaVet(n, tam - 1);
    }
}

int main(){
    int vet[10] = {1,2,3,4,5,6,7,8,9,10};

    printf("Soma dos vetores: %d\n", somaVet(vet, 10));

    return 0;
}
