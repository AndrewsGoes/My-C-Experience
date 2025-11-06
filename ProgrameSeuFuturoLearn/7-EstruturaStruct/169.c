#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Aula 169 - struct de struct

// não posso criar uma struct que tem o tipo que ainda nao foi criado
// por isso, toda vez que for usa struct dentro de struct é preciso que
// a struct que ta dentro da struct vai fica em primeiro
typedef struct Nascimento{
    int dia, mes, ano;
} DataNas;

typedef struct Pessoa{
    DataNas dataNas;
    int idade;
    char sexo;
    char nome[100];
} Pessoa;

int main(){
    Pessoa pessoa;

    printf("Digite sua data de nascimento no formato dd mm aaaa: ");
    scanf("%d%d%d", &pessoa.dataNas.dia, &pessoa.dataNas.mes, &pessoa.dataNas.ano);
    
    printf("Data de nascimento: %2d/%2d/%2d", pessoa.dataNas.dia, pessoa.dataNas.mes, pessoa.dataNas.ano);

    return 0;
}
