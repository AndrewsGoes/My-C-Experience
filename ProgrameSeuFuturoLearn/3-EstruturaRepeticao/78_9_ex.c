#include <stdio.h>
#include <stdlib.h>

// Aula 78 - Nono Exercicio
// Faça um programa que calcule o valor de A, dado por:
// A = 1 + 2 + 3 + 4 + … + n, onde n é um número inteiro, maior que zero informado pelo usuário.

// sem video sem internet, fiz de um jeito que ficou com varias features
// que nao foi solicitado mas ficou legal
int main(){
    int i, n, A = 0;
    
    printf("Informe um valor maior que zero: ");
    scanf("%d", &n);

    while(n <= 0){
        printf("Valor invalido, digite um valor maior que zero: ");
        scanf("%d", &n);
    }   

    printf("A =");

    for(i = 0; i <= n; i++){
        if(i != n){
            printf(" %d +", i);
        }else{
            printf(" %d\n", i);
        }
        A += i;
    }

    printf("Resultado de A = %d\n", A);

    return 0;
}

/* Resolução do video:
    // ele usou do while ao inves do meu while, e tambem ele começou o for com 1
    // ao inves de 0.
    // eu fiz de uma forma que fica mais bonito de se olhar, ele ja fez o resultado
    // e deixou pra la o jeito que ele vai ficar
int main(){
    int i, n, A = 0;

    do{
        printf("Digite o valor de n: ");
        scanf("%d", &n);
    }while(n < 1); 
    
    for(i = 1; i <= n; i++){
        A = A + i;
    }

    printf("Soma de 1 ate %d: %d\n\n", n, A);
}
*/
