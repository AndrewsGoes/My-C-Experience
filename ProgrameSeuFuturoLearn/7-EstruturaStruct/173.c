#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Aula 173 - Como criar uma função que retorna uma struct?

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

// função que le os dados de uma pessoa e retorna para quem chamou
// incosistencia no codigo: com a data de nascimento da pra fazer um calculo para
// descobrir quantos anos ela tem
Pessoa lerPessoa(){
    Pessoa p;
    printf("Digite seu nome: ");
    scanf("%100[^\n]", &p.nome);
    printf("Digite sua idade: ");
    scanf("%d", &p.idade);
    printf("Digite seu sexo(f ou m): ");
    scanf(" %c", &p.sexo);
    printf("Digite sua data de nascimento no formato dd/mm/aaaa: ");
    scanf("%d%d%d", &p.dataNas.dia, &p.dataNas.mes, &p.dataNas.ano);
    return p;
}

int main(){

    Pessoa pessoa;

    pessoa = lerPessoa();
    imprimirPessoa(pessoa);
    // ou:
    //imprimirPessoa(lerPessoa());

    return 0;
}
