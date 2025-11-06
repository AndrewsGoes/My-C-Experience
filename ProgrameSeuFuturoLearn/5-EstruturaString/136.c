#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Aula 136 - Comparar duas strings com a função strcmp()

int main(){
    char palavra1[50] = {"abacate"};
    char palavra2[50] = {"bola"};

    // comparar strings: strcmp();
    // pam1, pam2 = variaveis ou strings para comparação
    // retorno 0 = igual
    // retorno -1 ou 1 = diferente, onde -1 é quando a primeira letra for antes da 
    // segunda, ou seja: abacate e bola = -1, bola e abacate = 1
    // no linux é diferente, ele faz comparação com numero minusculo com maisculo
    // da tabela ascii, entao pode retorna multiplos valores negativos ou positivos
    printf("\nResultado: %d\n\n", strcmp(palavra1, palavra2));

    return 0;
}
