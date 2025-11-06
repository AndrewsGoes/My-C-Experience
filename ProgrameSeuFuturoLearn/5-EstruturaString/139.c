#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Aula 139 - Localizando uma substring com a função strstr();

int main(){
    
    char palavra[50] = {"Bom dia simpatia!"};
    char str[] = {"dia"};
    char *ponteiro;

    // strstr = localizar substring e guarda o valor do primeiro caracter da substring
    // pam1 = string onde quero realizar a buscar
    // pam2 = string que quero buscar
    ponteiro = strstr(palavra, str);

    // os dois if são iguais, no caso esse if é feito para caso o ponteiro nao seja
    // nulo ele imprimir na tela, caso nao ele vai imprimir que a substring nao
    // existe na string que ela tentou localizar
    //if(ponteiro != NULL){}
    if(ponteiro){
        printf("\n%c%c%c\n", *ponteiro, *(ponteiro + 1), *(ponteiro + 2));
    }else{
        printf("Ponteiro nulo\n");
    }

    return 0;
}
