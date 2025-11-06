#include <stdio.h>
#include <stdlib.h>

// Aula 70 - Primeiro Exercicio
/* 1) Elabore um programa em C para ler do teclado um valor inteiro entre 1 e 10 e apresentar a tabuada. Exemplo:
Entrada 7
Saída:
7 * 1 = 7
7 * 2 = 14
7 * 3 = 21
7 * 4 = 28
7 * 5 = 35
7 * 6 = 42
7 * 7 = 49
7 * 8 = 56
7 * 9 = 63
7 * 10 = 70
*/
// sem video, sem pesquisa na net, fiz em 3-5 min rapidim :)
// a resolução foi igual, fiz certo!
int main(){
    int i, valor;

    printf("Insira um numero para apresentar sua respectiva tabuada de 1 a 10: ");
    scanf("%d", &valor);

    // adicionei depois, mas nada demais
    while(valor < 1 || valor > 10){
        printf("Numero invalido, digite novamente um numero entre 1 e 10: ");
        scanf("%d", &valor);
    }

    for(i = 1; i <= 10; i++){
        printf("%d * %d = %d\n", valor, i, valor * i);
    }

    return 0;
}

/* Resolução do video:
int main(){
    int i, num;

    do{
        printf("Digite um valor entre 1 e 10: ");
        scanf("%d", &num);
    }while(num < 1 || num > 10);

    for(i = 1; i <= 10; i++){
        printf("%d * %d = %d\n", num, i, num * i);   
    }
}
*/
