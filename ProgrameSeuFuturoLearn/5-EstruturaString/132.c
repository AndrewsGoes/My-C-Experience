#include <stdio.h>
#include <stdlib.h>

// Aula 132 - Como identificar o fim de uma string?

int main(){
    int i;
    char palavras[55] = {"Oi. Vamos aprender a programar com a linguagem C?"};

    printf("Digite seu nome: ");
    // scanf("%20[^\n]", palavras);
    // gets(palavras);

    // fgets considera o enter da minha string
    // quando aperto enter ele coloca em uma espaço adicional da string
    // Andrews Goes Santos(enter)
    fgets(palavras, 55, stdin);

    i = 0;
    // \0 quer dizer null, ou seja, quando terminar a palavra ele vai imprimir, caso
    // nao, ele vai imprimir varios 0 desnecessariamente
    while(palavras[i] != '\0'){
        printf("%d = %c\n", i, palavras[i]);// palavras[i++]
        i++;
    }
    printf("\n");

    return 0;
}
