#include <stdio.h>
#include <stdlib.h>

// Aula 111 - Exercicio de numero 1
// Faça um programa que preencha um vetor de inteiros de tamanho 10 pedindo valores ao usuário. Em seguida, calcule e salve num segundo vetor o quadrado de cada elemento do primeiro vetor. Por fim, imprima os dois vetores.

// buguei um pouco, mas fiz deboa :)
// sem internet, sem video.
int main(){
    // no video ele fez muitos for e eu so fiz 2, mas a ideia é a mesma, entao acertei
    int i, num1[10], quadrado[10];

    for(i = 0; i < 10; i++){
        // diferente no video
        // printf("Digite o valor da posicao %d: ", i);
        printf("Digite um numero inteiro: ");
        scanf("%d", &num1[i]);

        quadrado[i] = num1[i] * num1[i];
    }

    for(i = 0; i < 10; i++){
        printf("Vetor %d | Quadrado %d\n", num1[i], quadrado[i]);
    }

    return 0;
}
