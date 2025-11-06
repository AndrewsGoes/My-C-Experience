#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Aula 172 - Como criar um procedimento que recebe uma struct como parametro?

typedef struct DataNas{
    int dia, mes, ano;
} DataNas;

typedef struct Pessoa{
    DataNas dataNas;
    int idade;
    char sexo;
    char nome[100];
} Pessoa;

// criando procedimento com typedef struct
// procedimento só pode ser puxado depois que as structs forem setadas
void imprimirPessoa(Pessoa p){
    printf("\tNome: %s\n", p.nome);
    printf("\tIdade: %d\n", p.idade);
    printf("\tSexo: %c\n", p.sexo);
    printf("\tNascimento: %d/%d/%d\n", p.dataNas.dia, p.dataNas.mes, p.dataNas.ano);
}

int main(){
    Pessoa pessoa;

    strcpy(pessoa.nome, "Antonio");
    pessoa.idade = 35;
    pessoa.sexo = 'F';
    pessoa.dataNas.dia = 12;
    pessoa.dataNas.mes = 02;
    pessoa.dataNas.ano = 1967;

    imprimirPessoa(pessoa);

    return 0;
}
