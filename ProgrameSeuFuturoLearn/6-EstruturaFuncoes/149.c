#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// Aula 149 - Função que retorna a soma de uma linha da matriz.

// fiz tudo sozinho abaixo
int mat[3][3];

void printMatrix(){
    int i, j;
    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            mat[i][j] = rand() % 100;
            printf("%2d ", mat[i][j]);
        }
    printf("\n");
    }
}

int somaLinha(int linha){
    int i, soma = 0;
    for(i = 0; i < 3; i++){
        soma += mat[linha][i];
    }
    return soma;
}

int main(){
    int i;
    int total;

    srand(time(NULL));
    printMatrix();
    total = somaLinha(0);

    printf("soma da linha: %d", total);

    return 0;
}

/* Resolução do video

int tam = 5;

void imprimir(int m[][5]){ // obrigado a informar o numero de colunas, mas de linhas nao e obrigatorio
    int i, j;
    for(i = 0; i < tam; i++){
        for(j = 0; j < tam; j++){
            printf("%2d ", m[i][j]);
        }
    }    
}

int somarLinha(int x[][5], int l){
    int c, soma = 0;

    for(c = 0; c < tam; c++){
        soma += x[l][c];
    }
    return soma;
}

int main(){
    
    int mat[5][5];
    int i, j;
    
    srand(time(NULL));

    for(i = 0; i < tam; i++){
        for(j = 0; j < tam; j++){
            mat[i][j] = rand() % 10;
        }
    }

    imprimir(mat);
    // ele colocou matriz como parametro mas eu coloquei direto
    
    for(i = 0; i < tam; i++){
        printf("Soma da linha %d: %d\n", i, somarLinha(mat, i));
    }
    //printf("Soma da linha 0: %d\n", somarLinha(mat, 0));
    //printf("Soma da linha 1: %d\n", somarLinha(mat, 1));
    //printf("Soma da linha 2: %d\n", somarLinha(mat, 2));
    return 0;
}
*/
