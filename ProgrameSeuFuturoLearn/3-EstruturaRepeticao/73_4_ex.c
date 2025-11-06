#include <stdio.h>
#include <stdlib.h>

// Aula 73 - Quarto Exercicio
// 4) Faça um programa que some os números ímpares entre 1 e 1000 e imprima a resposta.
//Restrição:
//→ O bloco de repetição deve executar no máximo 500 vezes.
// igual o outro mas uso i+=2 ao inves de i++, fiz sem ver o video mas
// ele ja tinha feito um tutorial explicando isso
// o video e literalmente a mesma coisa entao nem vou por a resolução
int main(){
    int i, soma = 0;

    for(i = 1; i <= 1000; i+=2){
        soma += i;
        // assim como o float usando .4f ou .2f, no int pode usar 3d 4d para escolher os numeros de casas que vai imprimir
        // printf("%3d ", i);
    }

    printf("Soma: %d\n", soma);

    return 0;
}
