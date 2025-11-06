#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Aula 150 - Função calcular e retornar a soma de uma coluna da matriz
// ele so fez mais uma função na antiga, porem eu fiz essa de outra forma
// so para eu testar meus conhecimentos :P

// no video explica que da para por matriz global e deixa de usar parametros
// mas nao vou fazer, deixa pra proxima
// int mat[5][5];

int tam = 5;

int somaMatColuna(int mat[][tam], int coluna){
    int i, soma = 0;

    for(i = 0; i < tam; i++){
        soma += mat[i][coluna];
    }

    return soma;
}

void printMat(int mat[tam][tam]){
    int i, j;

    for(i = 0; i < tam; i++){
        for(j = 0; j < tam; j++){
            printf("%1d ", mat[i][j]);
        }
        printf("\n");
    }
}

int main(){
    int i, j;
    int mat[tam][tam];
    
    srand(time(NULL));

    for(i = 0; i < tam; i++){
        for(j = 0; j < tam; j++){
            mat[i][j] = rand() % 10;
        }
    }

    printMat(mat);
    for(i = 0; i < tam; i++){
        printf("Soma da coluna %d: %d\n", i, somaMatColuna(mat, i));
    }
}
