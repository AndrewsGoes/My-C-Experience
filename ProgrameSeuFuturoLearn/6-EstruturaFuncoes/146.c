#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Aula 146 - Criando uma função que retorna o tamanho deu ma string

// tentei criar sozinho, porem bugou kkk
/*
int strleni(char palavra[50]){
    int tam = printf("%s", palavra);
    return tam;
}
*/

// tipo de retorno - indetificador - parametros/argumentos
int minhaStrLen(char str[]){
    int tam = 0;
    
    while(str[tam] != '\0'){
        tam++;
    }
    return tam;
}

int main(){

    char vet[20] = {"Ola"};
    //printf("%d\n", strleni("Oi"));
    //strlen("Oi");
    
    // direto
    printf("%d\n", minhaStrLen("Oi"));

    // usando variavel
    printf("%d\n", minhaStrLen(vet));
    
    return 0;
}
