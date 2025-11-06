#include <stdio.h>
#include <stdlib.h>

// Aula 67 - Estrutura de repetição while(enquanto)

int main(){
    int valor;

    // enquanto(valor <= 0)
    while(valor <= 0){
        printf("Valor invalido! Digite um valor maior que zero: ");
        scanf("%d", &valor);
    }

    return 0;
}
