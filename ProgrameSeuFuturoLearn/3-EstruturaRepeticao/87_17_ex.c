#include <stdio.h>
#include <stdlib.h>

// Aula 86 - Exercicio de numero 17
// Faça um programa que peça números ao usuário. Quando o usuário digitar o número 0 (zero) o programa deve imprimir na tela quantos números positivos e negativos foram digitados.

// super easy, 5 min, sem internet sem video ;)
// fiz identico ao video, perfeito!
int main(){
    int valor = 0, positivos = 0, negativos = 0;

    do{
        printf("Digite um valor: ");
        scanf("%d", &valor);

        if(valor > 0){
            positivos++;
        }
        if(valor < 0){
            negativos++;
        }

    }while(valor != 0);

    printf("\nPositivos: %d\nNegativos: %d\n\n", positivos, negativos);

    return 0;
}

/* Resolução do video:
int main(){
    int num, positivos = 0, negativos = 0;

    do{
        printf("Digite um valor: ");
        scanf("%d", &num);

        if(num > 0){
            positivos++;
        }
        if(num < 0){
            negativos++;
        }

    }while(num != 0);

    printf("Positivos: %d\nNegativos: %d\n\n", positivos, negativos);

}
*/
