#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Aula 135 - Concatenando duas strings com a função strcat()

int main(){
    char palavra1[50] = {"Oi."};
    char palavra2[50] = {" Bom dia."};

    // junta duas palavras = strcat()
    // pam1 = texto original
    // pam2 = texto a ser concatenado, pode ser uma variavel ou direto
    // essa função vai pecorrer minha string ate achar o \0(fim de string), quando
    // encontrar ela vai adicionar os caracteres para concatenar os dois textos
    
    //strcat(palavras, " Bom dia.");
    strcat(palavra1, palavra2);

    //printf("\n\t%s\n\n", palavras);
    printf("\n\t%s\n\n", palavra1);

    return 0;
}
