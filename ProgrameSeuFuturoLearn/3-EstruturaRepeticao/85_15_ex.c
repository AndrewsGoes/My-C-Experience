#include <stdio.h>
#include <stdlib.h>

// Aula 84 - Exercicio de numero 15
// Faça um programa que peça ao usuário dois números inteiros e apresente o resultado na multiplicação entre os dois números sem utilizar a operação de multiplicação.

// muito facil, terminei em 10 minutos sem internet sem video :)
int main(){
    // identico, acertei!
    int i, valor1 = 0, valor2 = 0, valor3 = 0;

    printf("Digite dois numeros inteiros a serem multiplicados: ");
    scanf("%d%d", &valor1, &valor2);

    for(i = 0; i < valor2; i++){
        valor3 += valor1;
    }

    printf("Resultado da multiplicacao: %d\n", valor3);

    return 0;
}
/* Resolução do video:
int main(){
    int a, b, r = 0;

    printf("Digite dois valores: ");
    scanf("%d%d", &a, &b);

    for(i = 1; i <= a; i++){
        r += b;
    }

    printf("%d * %d = %d\n\n", a, b, r);
}
*/
