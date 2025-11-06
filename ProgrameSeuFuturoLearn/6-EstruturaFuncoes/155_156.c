#include <stdio.h>
#include <stdlib.h>

// Aula 155/156 - Faça uma função fatorial recursiva

int n = 0;

// minha função fatorial, vou ver o video dele agora
void fatorial(int x){
    if(x == 0 || x == 1){
        printf("%d ", n);
    }else{
        --x;
        n *= x;
        fatorial(x);
    }
}

int main(){
    printf("Digite um valor maior que 1: ");
    scanf("%d", &n);

    fatorial(n);

    return 0;
}

/* Resolução do video:

int fatorial(int n){
    if(n == 0 || n == 1){
        return 1;
    }else{
        // 5 * 4!
        // 4 * 3!
        // 3 * 2!
        // 2 * 1!
        return n * fatorial(n - 1);
    }
}

int main(){
    int n;

    printf("Digite um valor maior que zero: ");
    scanf("%d", &n);

    printf("Fatorial de %d: %d\n", n, fatorial(n));

    return 0;
}
*/
