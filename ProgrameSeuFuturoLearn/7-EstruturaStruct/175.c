#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Aula 175 - Como criar uma matriz de struct?

typedef struct DataNas{
    int dia, mes, ano;
} DataNas;

typedef struct Pessoa{
    DataNas dataNas;
    int idade;
    char sexo;
    char nome[100];
} Pessoa;

void imprimirPessoa(Pessoa p){
    printf("\tNome: %s\n", p.nome);
    printf("\tIdade: %d\n", p.idade);
    printf("\tSexo: %c\n", p.sexo);
    printf("\tNascimento: %d/%d/%d\n", p.dataNas.dia, p.dataNas.mes, p.dataNas.ano);
}

Pessoa lerPessoa(){
    Pessoa p;
    printf("Digite seu nome: ");
    scanf(" %100[^\n]", &p.nome);
    printf("Digite sua idade: ");
    scanf("%d", &p.idade);
    printf("Digite seu sexo(f ou m): ");
    scanf(" %c", &p.sexo);
    printf("Digite sua data de nascimento no formato dd/mm/aaaa: ");
    scanf("%d%d%d", &p.dataNas.dia, &p.dataNas.mes, &p.dataNas.ano);
    return p;
}

int main(){
    int i, j;
    // criar uma matriz de struct
    Pessoa pessoas[2][2];
    
    pessoas[0][0] = lerPessoa();

    imprimirPessoa(pessoas[0][0]);

    return 0;
}
