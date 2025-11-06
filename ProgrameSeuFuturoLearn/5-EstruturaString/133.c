#include <stdio.h>
#include <stdlib.h>

// Aula 132 - Como descobrir o tamanho de uma String?

int main(){
    int i, tam = 0;
    char palavras[55] = {"Oi. Vamos aprender a programar com a linguagem C?"};

    printf("Digite algo: ");
    // scanf("%20[^\n]", palavras);
    // gets(palavras);
    fgets(palavras, 55, stdin);

    i = 0;
    // esse while e feito para que todo \n se torne \0, para desconsiderar o \n
    while(palavras[i] != '\0'){
        if(palavras[i] == '\n'){
            palavras[i] = '\0';
        }
        i++;
    }

    i = 0;
    // para identificar o tamanho é só fazer tam++ e depois imprimir, porem
    // ele vai considerar o enter no fgets, para tirar isso e preciso do while acima
    while(palavras[i] != '\0'){
        //printf("%d = %c\n", i, palavras[i]);// palavras[i++]
        tam++;
        i++;
    }
    printf("\nTamanho da string palavra: %d\n", tam);
    return 0;
}
