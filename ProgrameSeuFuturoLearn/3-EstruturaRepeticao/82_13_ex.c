#include <stdio.h>
#include <stdlib.h>

// Aula 82 - Exercicio de numero 13
// Faça um programa que peça ao usuário um número inteiro maior que 1 e diga se o número informado é primo ou não.

// video de matematica para me explicar o calculo mas eu
// fiz a logica do algoritmo sozinho, e nao faço a minima ideia de como conseguir
// fazer funcionar kkkkkk so vendo o video de resolução para eu entender

int main(){
    int i, numero, resultado, primo;

    printf("Digite um numero maior que 2: ");
    scanf("%d", &numero);

    while(numero < 3){
        printf("Valor incorreto, digite novamente um valor maior que 2: ");
        scanf("%d", &numero);
    }
    
    for(i = 3; i <= numero; i++){
        if(numero % i == 0){
            primo++;
        }
    }
    
    if(primo == 1){
        printf("Numero digitado e primo\n");
    }else{
        printf("Numero digitado nao e primo\n");
    }
    
    return 0;
}

/* Resolução do video:
int main(){
    // fiz o que o video pediu, entao acertei, so coloquei maior que 2 ao inves de 1
    // eba :)
    // ele fez varias melhorias depois, mas sao estetica

    // esqueci de inicializar com 0
    int valor, i, divisores = 0, opcao;
    
    // fiz um valor maior que 2, mas ele fez maior que 1 :/
    // eu usei while e ele usou do while
    do{
        do{
            printf("Digite um valor maior que 1: ");
            scanf("%d", &valor);
        }while(valor < 2);

        printf("Divisores de %d: ", valor);
        // muito interessante, ele fez um calculo que se dividir por 2 diminui
        // o loop e melhora o codigo pelo simples fato de: se ele nao for divisivel
        // pelos primeiros numeros primos, os proximos dificilmente vai ser
        // entao o codigo fica mais otimizado
        for(i = 2; i <= valor/2; i++){
            if(valor % i == 0){
                printf("%d ", i);
                divisores++;
            }
        }
        printf("\n");

    // eu fiz == 1 mas é por que como é maior que 2, funciona bem, mas no dele maior
    // que 2 é melhor
        if(divisores != 0){
            printf("%d nao e primo\n", valor);
        }else{
            printf("%d e primo\n", valor);
        }

        printf("1 - digitar outro valor\n2 - Sair\n");
        scanf("%d", &opcao);

    }while(opcao != 2);
}
*/
