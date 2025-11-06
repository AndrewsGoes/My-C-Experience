#include <stdio.h>
#include <stdlib.h>
// biblioteca time adicionado
#include <time.h>

// Aula 103: Como gerar números aleatórios para preencher um vetor?

int main(){
    int i;
    int num2[10];

    // rand() => randomiza numeros, mas baseados na mesma semente, ou seja
    // ela sempre imprime a mesma seed.
    // srand(int) => configurar seed do rand().
    // TIME => hora do computador para randomizar.

    srand(time(NULL));

    for(i = 0; i < 10; i++){
        num2[i] = rand();
    }

    printf("\n\n");
    for(i = 0; i < 10; i++){
        printf("%d ", num2[i]);
    }
    printf("\n\n");

    return 0;
}
