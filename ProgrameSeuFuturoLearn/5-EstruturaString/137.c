#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Aula 137 - Copiando duas strings com função strcpy()

int main(){
    int i;
    char palavra1[50] = {"bola"};
    char palavra2[50] = {"abacate"};

    // nao funciona o codigo abaixo por que a palavra e um vetor:
    // palavra1 = palavra2;

    // manual:
    /*
    i = 0;
    while(palavra1[i] != '\0'){
        palavra2[i] = palavra1[i];
        i++;
    }
    */

    // str = string
    // cpy = copy
    // pam1 = destino(qual vou substituir)
    // pam2 = origem(qual vou copiar)
    printf("Antes:\nPalavra1: %s\nPalavra2: %s\n\n", palavra1, palavra2);

    strcpy(palavra2, palavra1);

    printf("Depois:\nPalavra1: %s\nPalavra2: %s\n\n", palavra1, palavra2);

    return 0;
}
