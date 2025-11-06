#include <stdio.h>
#include <stdlib.h>

// Aula 87 - Exercicio de numero 18
// Foi feita uma pesquisa entre os habitantes de uma região e foram coletados os dados de idade, sexo (M/F) e salário de X pessoas (x deve ser informado pelo usuário). Faça um programa que informe:
//a) a média de salário do grupo;
//b) a maior e a menor idade do grupo;
//c) a quantidade de mulheres com salário até R$2000,00.

// so usei a internet para o calculo da media, mas fiz 99% sozinho
// sem video, demorou uns 20 min

int main(){
    // ele fez idadeMenor = 999, para nao precisa do if dentro
    // do for
    int i = 0, habitantes = 0, idade = 0, idadeMaior = 0, idadeMenor = 0, mulherMedia = 0;
    float salario = 0, salarioMedia = 0;
    char sexo;
    
    printf("\nDigite o numero de habitantes para realizar a pesquisa: ");
    scanf("%d", &habitantes);
    
    while(habitantes <= 0){
        printf("Valor incorreto\nDigite um valor valido para o numero de habitantes para a realizar a pesquisa: ");
        scanf("%d", &habitantes);
    }

    for(i = 0; i < habitantes; i++){
        printf("\nDigite a idade, sexo(M/F) e salario do habitante: ");
        scanf("%d %c%f", &idade, &sexo, &salario);

        if(i == 0){
            idadeMaior = idade;
            idadeMenor = idade;
        }

        salarioMedia += salario;

        if(sexo == 'F' && salario <= 2.000){
            mulherMedia++;
        }

        if(idade > idadeMaior){
            idadeMaior = idade;
        }
        if(idade < idadeMenor){
            idadeMenor = idade;
        }
    }

    salarioMedia /= habitantes;

    printf("\nMedia salarial do grupo: %.4f\nMaior idade entre o grupo: %d\nMenor idade entre o grupo: %d\nQuantidade de mulheres com salario menor que 2.000R$: %d\n\n", salarioMedia, idadeMaior, idadeMenor, mulherMedia);

    return 0;
}

// vou parar de escrever as resoluções, muito trabalho para
// pouco aprendizado só escrevendo
