#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Aula 144: Leia uma frase e diga se ela é palindroma
// exemplo: luz azul
//          luza zul

// vou ver o video e aos poucos vou tentando formar o meu codigo
int main(){
    int i, j = 0, palin = 0;
    char palavra[50], copia[50];
    char *pt;

    printf("Digite uma frase: ");
    scanf(" %50[^\n]", palavra);

    for(i = 0; i < strlen(palavra); i++){
        // isso que eu nao tava conseguindo pensar, aqui ele so vai imprimir se
        // for diferente, se for igual ele nao imprimi, muito interessante
        if(palavra[i] != '!' && palavra[i] != '?' && palavra[i] != ' ' && palavra[i] != '.'){
        copia[j++] = palavra[i];
        }
    }

    copia[j] = '\0';

    printf("Original: %s\nCopia:%s\n", palavra, copia);

    i = strlen(copia) - 1;
    j = 0;
    while(copia[j] != '\0'){
        if(copia[i] != copia[j]){
            palin = 1;
        }
        j++;
        i--;
    }

    if(!palin){
        printf("a frase \"%s\" eh um palindromo\n", palavra);
    }else{
        printf("a frase \"%s\" nao eh um palindromo\n", palavra);
    }

    return 0;
}
