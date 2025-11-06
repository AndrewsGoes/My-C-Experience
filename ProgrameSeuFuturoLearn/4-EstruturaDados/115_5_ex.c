#include <stdio.h>
#include <stdlib.h>

// Aula 115 - Exercicio de numero 5
// Faça um programa que receba a temperatura média de cada mês do ano, armazenando-as em um vetor. Ao final, mostre a maior e a menor temperatura do ano e em que mês ocorreram (mostrar o
// mês por extenso: janeiro, fevereiro …). Desconsidere empates.

// parece complicado mas foi tranquilo, definitivamente o meu vai ta diferente do professor
// literalmente igual, mas o meu ficou mais otimizado e melhor :)
int main(){
    int i, temperaturavet[2];
    float temperatura[12], temperaturaMaior = 0, temperaturaMenor = 1000;

    for(i = 0; i < 12; i++){
        printf("Digite a temperatura do mes %d: ", i + 1);
        scanf("%f", &temperatura[i]);
    }

    for(i = 0; i < 12; i++){
        if(temperatura[i] > temperaturaMaior){
            temperaturaMaior = temperatura[i];
            temperaturavet[0] = i + 1;
        }
        if(temperatura[i] < temperaturaMenor){
            temperaturaMenor = temperatura[i];
            temperaturavet[1] = i + 1;
        }
    }

    printf("\n\n");

    for(i = 0; i < 2; i++){
        if(i == 0){
            printf("Maior temperatura do ano: %.2f graus\nMes que ocorreu: ", temperaturaMaior);
        }else{
            printf("Menor temperatura do ano: %.2f graus\nMes que ocorreu: ", temperaturaMenor);
        }
        switch(temperaturavet[i]){
            case 1:
                printf("Janeiro\n\n");
                break;
            case 2:
                printf("Fevereiro\n\n");
                break;
            case 3:
                printf("Marco\n\n");
                break;
            case 4:
                printf("Abril\n\n");
                break;
            case 5:
                printf("Maio\n\n");
                break;
            case 6:
                printf("Junho\n\n");
                break;
            case 7:
                printf("Julho\n\n");
                break;
            case 8:
                printf("Agosto\n\n");
                break;
            case 9:
                printf("Setembro\n\n");
                break;
            case 10:
                printf("Outubro\n\n");
                break;
            case 11:
                printf("Novembro\n\n");
                break;
            case 12:
                printf("Dezembro\n\n");
                break;
            }
    }
    return 0;
}
