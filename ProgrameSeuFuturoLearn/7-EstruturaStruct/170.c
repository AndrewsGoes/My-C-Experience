#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Aula 169 - De quanta memoria uma struct precisa?

typedef struct Nascimento{
    int dia, mes, ano;
} DataNas;

typedef struct Pessoa{
    // DataNas dataNas;
    int idade;
    char sexo;
    char nome[100];
} Pessoa;

int main(){
    Pessoa pessoa;
    DataNas data;

    // quanta memoria consome:
    // printf("%d\n", sizeof(int));
    // Saida : 4

    // printf("%d\n", sizeof(data));
    // Saida : 12

    printf("%d\n", sizeof(pessoa));
    // Saida : 120 (com dataNas)
    // Saida : 108 (sem dataNas)
    // Saida : 101 (sem dataNas | sem idade)
    // Saida : 106 (com dataNas | sem idade) -> por que 106? 
    // por que o computador precisa de 3 bytes para guarda a informação do tipo de cada variavel

    //printf("Digite sua data de nascimento no formato dd mm aaaa: ");
    //scanf("%d%d%d", &pessoa.dataNas.dia, &pessoa.dataNas.mes, &pessoa.dataNas.ano);
    
    //printf("Data de nascimento: %2d/%2d/%2d", pessoa.dataNas.dia, pessoa.dataNas.mes, pessoa.dataNas.ano);

    return 0;
}
