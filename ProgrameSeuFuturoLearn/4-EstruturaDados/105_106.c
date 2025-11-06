#include <stdio.h>
#include <stdlib.h>

// Aula 105|106 - Matrizes | Como criar matrizes?
// Conjunto bidimensional do mesmo tipo, ou seja, 2 dimensões
// Linha e Coluna -> mat[1][0] = 14 -> [1] = Linha, [0] = Coluna

int main(){
    // tipo - indetificador - valor
    int vet[10];

    // primeiro [] = Linha, segunda [] = Coluna
    int mat1[3][3] = {1,2,3,4,5,6,7,8,9}; 
    /*      c0 c1 c2
    linha 0  1  2  3
    linha 1  4  5  6
    linha 2  7  8  9
    */

    // c = coluna, l = linha
    // c0 = 1, c1 = 2, c2 = 3, c0l1 = 4, c1l1 = 5, c2l1 = 6, c0l2 = 7, c1l2 = 0, c2l2 = 0
    int mat2[][3] = {1,2,3,4,5,6,7};

    // limpa memoria da matriz
    int mat3[3][3] = {0};

    // varios tipos
    float mat4[4][5];
    char mat5[10][10];

    return 0;
}
