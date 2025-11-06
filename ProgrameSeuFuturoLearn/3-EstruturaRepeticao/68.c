#include <stdio.h>
#include <stdlib.h>

// Aula 68: Estrutura de repetição do while(faça enquanto)

int main(){
    int valor, valor2;

    printf("Digite um valor maior que zero: ");
    scanf("%d", &valor);
    
    // ele repete somente se for entra na condição
    while(valor <= 0){
        printf("Valor invalido! Digite um valor maior que zero: ");
        scanf("%d", &valor);
    }

    printf("Valor lido: %d\n\n", valor);
    
    // ele realiza a operação mesmo nao estando na condição porem se o while
    // for errado ele repete
    do{
        printf("Digite um valor maior que zero: ");
        scanf("%d", &valor2);
    }while(valor2 <= 0);
    
    printf("Valor lido: %d\n\n", valor2);

    return 0;
}
