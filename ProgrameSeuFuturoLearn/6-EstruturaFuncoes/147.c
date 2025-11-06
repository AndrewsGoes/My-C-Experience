#include <stdio.h>
#include <stdlib.h>

// Aula 147 - Criando um procedimento para imprimir uma string

// fiz a função sozinho, yay
// função - retorna um valor
// procedimento - não retorna valor
// void - vazio - nao tem retorno
void chrcount(char str[]){
    int i = 0;
    while(str[i] != '\0'){
        printf("caracter %d: %c\n", i, str[i]);
        i++;
    }
}

int main(){
    char vet[20] = {"Ola, Meus amigos!"};

    chrcount(vet);

    return 0;
}
