#include <stdio.h>
#include <stdlib.h>

// Aula 109 - Como alterar o conteudo de uma matriz?

int main(){
    int i, j, mat1[3][3] = {11,12,13,14,15,16,17,18,19}, mat2[3][3] = {1,2,3,4,5,6,7,8,9},  mat3[3][3];

    // primeiro [] = Linha, segunda [] = Coluna
    char mat5[3][4] = {'a','b','c','d','e','f','g','h','i','j','k','l'};

    // Entrada de valores com matriz
    /*
    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            printf("Digite o valor para a coluna %d da linha %d = ", j, i);
            scanf("%d", &mat1[i][j]);
        }
    }
    */

    // Alterar valores de uma matriz
    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            mat3[i][j] = mat1[i][j] + mat2[i][j];
            // mat1[i][j] *= 2;
            // ou mat1[i][j] = mat1[i][j] * 2; 
        }
    }

    // Imprimir valores com matriz
    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            printf("%2d ", mat3[i][j]);
        }
        printf("\n");
    }

    return 0;
}
