#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Aula 167 - Como criar novos tipos de dados em C com typdef struct

// criar um novo tipo de dado: typedef struct
// coloca os tipos primitivos dentro
// depois dos paretenses escolher o tipo: Pessoa
typedef struct Pessoa{
    int idade;
    char sexo;
    char nome[100];
} Pessoa ;

struct Pessoa2{
    int idade;
    char sexo;
    char nome[100];
};

int main(){
    // typedef struct
    Pessoa pessoa1;

    // struct
    struct Pessoa2 pessoa2;

    // ponto(.) -> serve para pega o valor dentro da struct
    pessoa1.idade = 35;
    pessoa1.sexo = 'F';

    // nao funciona o codigo abaixo
    //pessoa1.nome = "Maria";

    // funciona
    strcpy(pessoa1.nome,"Maria");

    printf("Nome: %s\nIdade: %d\nSexo: %c\n", pessoa1.nome, pessoa1.idade, pessoa1.sexo);

    return 0;
}
