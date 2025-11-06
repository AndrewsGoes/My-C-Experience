#include <stdio.h>
#include <stdlib.h>

// Aula 80 - Exercicio de numero 11
// Um determinado material radioativo perde metade de sua massa a cada 50 segundos. Dada a massa inicial, em gramas, faça um programa que determine o tempo necessário para que essa massa se torne menor que 0,05 gramas.

// tive que ver o calculo na internet, mas ate que ficou mais facil vendo assim
// vi na internet mas nao vi o video
// o dele ficou igual o meu, nem vou escrever a resolução
int main(){
    int tempo = 0;
    float material = 0.0;

    printf("Digite a massa do material radioativo: ");
    scanf("%f", &material);

    while(material >= 0.05){
        material /= 2;
        tempo += 50;
    }
    
    printf("Tempo necessario para a massa esta menor que 0,05 gramas: %d segundos\n", tempo);

    return 0;
}
