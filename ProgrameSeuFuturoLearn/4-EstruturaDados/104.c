#include <stdio.h>
#include <stdlib.h>
// biblioteca time adicionado
#include <time.h>

// Aula 104: Como gerar numeros aleatorios dentro de um intervalo?

int main(){
    int i;
    int num2[50];

    // rand() => randomiza numeros, mas baseados na mesma semente, ou seja
    // ela sempre imprime a mesma seed.
    // srand(int) => configurar seed do rand().
    // TIME => hora do computador para randomizar.

    srand(time(NULL));

    for(i = 0; i < 40; i++){
        // intervalo é usando resto da divisao -> randomizar de 0 a 100
        // para da um limite somente -> num[i] = rand() % 91; 0-90
        // para ir de um tanto ate o outro -> num[i] = rand() % 10 + 90; 90-99
        // como isso funciona? se estamos somando entao so da pra ele chegar no 90
        // do 90 ate o 99 o resto da divisao tem que da o restante, pois se o % fosse
        // 90 + 90 ele daria 90 por que ta somando, entao tem que um numero ser
        // da mesma proporção que o outro, e um pouco complexo mas eu entendi
        num2[i] = rand() % 10 + 90;
    }

    printf("\n\n");
    for(i = 0; i < 40; i++){
        printf("%d ", num2[i]);
    }
    printf("\n\n");

    return 0;
}
