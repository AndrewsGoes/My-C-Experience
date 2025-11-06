#include <stdio.h>
#include <stdlib.h>

// Aula 126 - Exercicio de numero 15
// Dada uma matriz 4 x 4 faça um programa que diga se ela é um Quadrado Mágico ou não.

// vou ver o video, nao consegui fazer, mais tentei
/*int main(){
    int tam = 4, perfeito = 1;
    int i, j, mat[tam][tam], aux = tam - 1, vetLinha[tam], vetColuna[tam], vetDig1[tam], vetDig2[tam];

    // Gerando numeros aleatorios para a matriz
    for(i = 0; i < tam; i++){
        for(j = 0; j < tam; j++){
            mat[i][j] = rand() % 100;
            printf("%2d ", mat[i][j]);
        }
        printf("\n");
    }

    // Quadrado Magico
    for(i = 0; i < tam; i++){
        for(j = 0; j < tam; j++){
            vetColuna[i] = mat[i][j];
            vetLinha[j] = mat[i][j];
            if(i == j){
                vetDig1[i] = mat[i][j];
            }
            if(j == aux - j){
                vetDig2[i] = mat[i][j];
            }
        }
    }

    printf("\n");
    

    return 0;
}
*/
// Resolução do video:
// ele foi errado em fazer isso pois nao faço a minima ideia do #define entao ta
// certo de eu ver o tutorial para saber como fazer, pois se nao nunca eu saberia
#define tam 4
int main(){
    int l, c, total = 0, falhou = 0, soma, mat[tam][tam] = {16,3,2,13,5,10,11,8,9,6,7,12,4,15,14,1};
    
    soma = 0;
    for(l = 0; l < tam; l++){
        soma += mat[l][l];
    }
    printf("\nDiagonal Principal: %d\n", soma);
    total = soma;

    soma = 0;
    for(l = 0; l < tam; l++){
        soma += mat[tam - 1 - l][tam - 1 - l];
    }
    printf("\nDiagonal Secundaria: %d\n", soma);
    
    if(total != soma){
        printf("Diagonal Secundaria Diferente");
        falhou = 1;
    }

    for(l = 0; l < tam; l++){
        soma = 0;
        for(c = 0; c < tam; c++){
            soma += mat[l][c];
        }
        printf("Linha %d: %d\n", l, soma);

        if(total != soma){
            printf("A linha %d eh diferente!\n", l);
            falhou = 1;
        }
    }

    for(l = 0; c < tam; l++){
        soma = 0;
        for(c = 0; l < tam; c++){
            soma = mat[l][c];
        }
        printf("Coluna %d: %d\n", c, soma);

        if(total != soma){
            printf("A linha %d eh diferente!\n", c);
            falhou = 1;
        }
    }

    if(falhou){
        printf("O quadrado nao eh magico\n");
    }else{
        printf("O quadrado eh magico\n");
    }

    return 0;
}
