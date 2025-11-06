#include <stdio.h>
#include <stdlib.h>

// aula 69 - Diferença entre for, while e do{}while

int main(){
    int i = 0;

    // notas: um for pode ser trocado por um while, mas um while nao pode ser
    // trocado por um for
    // while -> testa primeiro | do while -> faz o programa e testa depois

    do{
        printf("Digite um valor maior que zero: ");
        scanf("%d", &i);
    }while(i <= 0);

    printf("\n\nValor lido: %d\n\n", i);

    i = 0;

    // saber onde começa e onde termina
    // começa: 0 - terminar: 10
    printf("\nGerado com for: \n");
    for(i = 0; i <= 10; i++){
        printf("%d ", i);
    }
    
    i = 0;

    printf("\nGerado com while: \n");
    while(i <= 10){
        printf("%d ", i);
        i++;
        // ou printf("%d ", i++);
    }

    i = 0;

    printf("\n");

    return 0;
}
