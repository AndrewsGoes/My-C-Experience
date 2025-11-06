#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Aula 148 - Variveis Globais, Locais e escopo de variaveis

// global
int idade2 = 35;

//void imprimir(int id){ // id = parametro local
int imprimir(int id){  
    // nao incrementa id por causa do escopo que a variavel id so existe dentro
    // do procedimento, para funcionar esse id teria que da return id;
    id++;
    // incrementa idade2
    idade2++;
    return id;
}

int main(){
    // local do main
    int idade = 25;

    printf("\nIdade: %d\n", idade);
    printf("\nIdade: %d\n", idade2);
    // imprimir(idade);
    idade = imprimir(idade);
    printf("\nIdade: %d\n", idade);
    printf("\nIdade2: %d\n", idade2);


    return 0;
}
