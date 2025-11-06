#include <stdio.h>
#include <stdlib.h>
// para utilizar funções de string, é preciso utilizar o cabeçalho string.h
#include <string.h>

// Aula 134 - Descobrindo o tamanho de uma String com a função strlen()

int main(){
    // int tam;
    char palavras[55] = {"Oi. Vamos aprender a programar com a linguagem C?"};

    // printf("Digite algo: ");
    // scanf("%20[^\n]", palavras);
    // gets(palavras);
    // fgets(palavras, 55, stdin);
    
    // str = STR-ing
    // len = LEN-gth
    // pam1 = string que quero descobri o tamanho
    // pode ser feito assim:
    // tam = strlen(palavras);

    // ou direto:
    printf("Tamanho: %d\n", strlen(palavras)); //tam
    return 0;
}
