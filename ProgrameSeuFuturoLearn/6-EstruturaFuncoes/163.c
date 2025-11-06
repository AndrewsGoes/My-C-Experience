#include <stdio.h>
#include <stdlib.h>

// Aula 163: Dado um vetor de inteiros e seu numero de elementos,
// inverta a posicao dos seus elementos usando recursão

// consegui fazer! minha função:
// ficou bem diferente, mas ta bom consegui sozinho!
void vetInvert(int vet[], int tam, int i){
    if(i < 10){
        int j;
        j = vet[i];
        vet[i] = vet[tam - 1];
        vet[tam - 1] = j;
        vetInvert(vet, tam - 1, i + 1);
        printf("%d ", vet[i]);
    }
}

// função do video:
/*
void trocar(int v[], int ini, int fim){
    int aux;
    if(ini < fim){
        aux = ini;
        v[ini] = v[fim];
        v[fim] = aux;
        trocar(v, ini + 1, fim - 1);
    }
}

void imprimir(int v[], int tam){
    if(tam == 1){
        printf("%d, ", v[tam - 1]);
    }else{
        imprimir(v, tam - 1);
        printf("%d, ", v[tam - 1]);
    }
}

*/

int main(){
    int i, vet[10] = {11,222,3,44,20,6,67,8,9,11};

    printf("Original:\n");
    for(i = 0; i < 10; i++){
        printf("%d ", vet[i]);
    }
    printf("\n");

    printf("Inverter:\n");
    vetInvert(vet, 10, 0);
    printf("\n");

    return 0;
}
