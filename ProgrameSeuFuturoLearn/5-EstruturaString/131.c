#include <stdio.h>
#include <stdlib.h>

// Aula 131 - Lendo uma string com a função fgets()

int main(){

    char palavras[50] = {"Oi. Vamos aprender a programar com a linguagem C?"};

    printf("Digite seu nome: ");
    // scanf("%20[^\n]", palavras);
    // gets(palavras);

    // f = file(arquivo), get = pegar, s = string
    // pam1 = variavel para guardar
    // pam2 = maximo de caracteres
    // pam3 = FILE ou buffer de entrada(stdin)
    // fgets é mais inteligente, se for 10 caracteres e a palavra for 11
    // ela vai fazer 9 caracteres por que a decima vai falar o fim da string: \0
    fgets(palavras, 50, stdin);

    printf("%s\n", palavras);

    return 0;
}
