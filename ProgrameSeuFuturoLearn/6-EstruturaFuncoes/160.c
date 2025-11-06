#include <stdio.h>
#include <stdlib.h>

// Aula 160 - Desenvolva uma função recursiva que calcule a soma dos numeros inteiros
// de 1 a N

// minha função - igual a dele, so errei o return do n
int somatorio(int n){
    if(n == 0){
        // eu botei return n kkk mas é 0
        return 0;
    }else{
        return n + somatorio(n - 1);
    }
}

int main(){
    int n;

    printf("Digite o valor de N: ");
    scanf("%d", &n);

    printf("Somatorio entre 1 ate %d = %d", n, somatorio(n));
    return 0;
}
