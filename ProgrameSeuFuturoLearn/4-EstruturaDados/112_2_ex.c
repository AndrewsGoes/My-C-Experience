#include <stdio.h>
#include <stdlib.h>

// Aula 112 - Exercicio de numero 2
// Faça um programa que some o conteúdo de dois vetores de tamanho 25 e armazene o resultado em um terceiro vetor. Imprima os três vetores na tela.

// fiz rapidinho, bem facil :)
int main(){
    int i, num1[25] = {1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25}, num2[25] = {1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25}, num3[25] = {0};

    // ele fez o random ja que o enunciado nn pede valores
    // agora entendi que se ele nao pedi nada no enunciado eu tenho que randomizar os valores
    // srand(time(NULL));
    for(i = 0; i < 25; i++){
        num3[i] = num1[i] + num2[i];
        printf("\nPrimeiro Valor: %d\tSegundo Valor: %d\tResultado da soma entre eles: %d\n", num1[i], num2[i], num3[i]);
    }

    return 0;
}
