#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Aula 168 - Como criar uma struct com dados lidos do teclado

// criar um novo tipo de dado: typedef struct
// coloca os tipos primitivos dentro
// depois dos paretenses escolher o tipo: Pessoa
typedef struct Pessoa{
    int idade;
    char sexo;
    char nome[100];
} Pessoa ;

int main(){
    Pessoa pessoa;


    // colocando entradas
    printf("Digite sua idade: ");
    scanf("%d", &pessoa.idade);

    printf("Digite seu sexo(M ou F): ");
    scanf(" %c", &pessoa.sexo);

    printf("Digite seu nome: ");
    scanf("%c");
    //scanf(" %100[^\n]", &pessoa.nome);
    fgets(pessoa.nome, 100, stdin);

    printf("\nNome: %s\nIdade: %d\nSexo: %c\n", pessoa.nome, pessoa.idade, pessoa.sexo);

    return 0;
}
