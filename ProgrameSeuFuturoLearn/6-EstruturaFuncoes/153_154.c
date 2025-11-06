#include <stdio.h>
#include <stdlib.h>

// Aula 153/154 - Funções e procedimentos recursivos
// Exemplo: imprimir todos os numeros de n até 0
// recursão = função ou procedimento que chama ela mesma

void imprimir(int x){
    // a logica e simples: basicamente ele quando ele roda esse programa
    // e chegar no else ele vai por 1 a mais na pilha, e quando chega no zero
    // ele vai desempilhar todas as pilhas, depois executa o if, e depois
    // volta para a função main, ou seja, se N = 5, ele vai empilhar 5 elses
    // e quando chega no if ele vai desempilhando ate N chega em 0
    // porem tudo abaixo da chamada recursiva como não é colocada na stack
    // ela é executada somente depois que chega no if == 0

    // Decrescente
    /*
    if(x == 0){
        printf("%d ", x);
    }else{
        printf("%d ", x);
        imprimir(--x);
        // imprimir(x - 1);
    }
    */
    
    // Crescente
    if(x == 0){
        printf("%d ", x);
    }else{
        imprimir(x - 1);
        printf("%d ", x);
    }
}

int main(){

    int n;

    printf("Digite o valor de N maior que 0: ");
    scanf("%d", &n);

    imprimir(n);

    return 0;
}
