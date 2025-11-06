#include <stdio.h>
#include <stdlib.h>

// Aula 95 - Exercicio de numero 26
// Escreva um programa para ler as notas da primeira e da segunda avaliação de um aluno. Calcule e imprima a média semestral. O programa deverá aceitar apenas notas válidas no intervalo [0,10]. Cada nota deve ser validada separadamente. Ao final, deve ser impressa a mensagem “novo calculo? (1-sim 2-nao)”, solicitando ao usuário que informe um código (1 ou 2), indicando se ele deseja ou não executar o programa novamente. Se for informado o código 1, deve ser repetida a execução de todo o programa para permitir um novo cálculo, se for informado o código 2 o programa deve ser encerrado.

// muito easy, terminei os exercicios! fiz 8 em um dia eu acho, que alegria!
// fiz igual o video, so nn botei float e ele usou do while nos
// whiles que eu fiz, mas no geral e tudo a mesma coisa
int main(){
    // ele usou float nas notas
    int nota1, nota2, notaMedia, opcao;

    do{
        printf("Digite a nota da primeira e segunda avaliacao de um aluno entre 0 e 10: ");
        scanf("%d%d", &nota1, &nota2);

        while(nota1 < 0 || nota1 > 10){
            printf("Valor da primeira nota invalido, digite novamente um valor entre 0 e 10: ");
            scanf("%d", &nota1);
        }

        while(nota2 < 0 || nota2 > 10){
            printf("Valor da segunda nota invalido, digite novamente um valor entre 0 e 10: ");
            scanf("%d", &nota2);
        }

        notaMedia = (nota1 + nota2) / 2;
        printf("\nMedia do aluno: %d\n\n", notaMedia);
    
        printf("Deseja realizar um novo calculo? (1-Sim, 2-Nao): ");
        scanf("%d", &opcao);

    }while(opcao != 2);

    printf("\nPrograma encerrado\n\n");

    return 0;
}
