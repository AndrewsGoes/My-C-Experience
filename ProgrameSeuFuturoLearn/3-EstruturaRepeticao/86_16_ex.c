#include <stdio.h>
#include <stdlib.h>

// Aula 85 - Exercicio de numero 16
// Faça um programa para encontrar o menor número inteiro que seja divisível por todos os números inteiros entre 1 e 10.

// eu nao entendi o enunciado entao vou deixa do jeito que ta depois vejo o video
// sem video e sem internet
int main(){
    // errei o video kkkk, mas ta deboa
    int i, loopcicle = 1, valorMenor = 0, valorFinal = 10, valorResultado = 0;

    while(loopcicle <= 11){
        for(i = 1; i <= valorFinal; i++){
            valorResultado = i / loopcicle;
            if(valorResultado <= valorMenor){
                valorMenor = valorResultado;
            }
        }
        loopcicle++;
    }

    printf("\nMenor valor: %d\n", valorMenor);

    return 0;
}

/* Resolução do video:
int main(){
    int i, divisores, valor = 9;
    
    do{
        divisores = 0;
        valor += 2;
        for(i = 1; i <= 10; i++){
            if(valor % i == 0){
                divisores++;
            }
        }
    }while(divisores != 10);

    printf("Valor: %d\n\n", valor);

}
*/
