#include <stdio.h>
#include <stdlib.h>

// Aula 79 - Decimo Exercicio
// Você decidiu ficar rico guardando dinheiro por 30 dias consecutivos. Para tal, decidiu guardar 1 centavo no primeiro dia, 2 centavos no segundo dia, 4 centavos no terceiro dia, 8 centavos no quarto dia, e assim por diante. Faça um programa para calcular quanto você terá ao final dos 30 dias.

// fiz sem video sem internet, bem ok e facil
// eu achei que era facil mas o meu esta errado, deveria ser multiplicado o valor e
// nao mostra somente o final de quanto foi acumulado, my bad
// eu reformei todo codigo para fica igual o do video ja que o meu tava totalmente
// errado, entao finge que eu nao consegui esse exercicio
int main(){
    int i, valorInicial = 1, valorFinal = 1;

    for(i = 1; i < 30; i++){
        valorInicial *= 2;
        valorFinal += valorInicial;
    }

    printf("Valor em centavos: %d\n", valorFinal);
    printf("R$%.2f\n\n", valorFinal / 100.0);

    return 0;
}
