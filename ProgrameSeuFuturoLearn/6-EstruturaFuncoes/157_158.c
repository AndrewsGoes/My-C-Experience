#include <stdio.h>
#include <stdlib.h>

// Aula 157/158 - Fazer uma função que calcula o enésimo termo da sequência de fibonacci
// fiz a conta sozinho, quebrei um pouco a cabeça mas consegui!
int fibonacci(int n){
    // é necesasario que tenha um caso base para que o loop nao fica infinito
    // caso base e quando voce ja sabe a resposta, e o resto que calcula
    // sabemos que o fibonacci de 2 e 1 da 1, então:
    
    // fiz assim:
    // if(n <= 2){
    //    return 1;
    // ele fez:
    if(n == 1){
        return 0;
    }else{
        // eu fiz direto:
        //return fibonacci(n - 1) + fibonacci(n - 2);
        // ele fez:
        if(n == 2){
            return 1;
        }else{
            return fibonacci(n - 1) + fibonacci(n - 2);
        }
        // 1 - 2 - 3 - 4 - 5
        // 1 - 1 - 2 - 3 - 5
    }
}

int main(){
    int n = 0;

    printf("Digite um valor maior que 0: ");
    scanf("%d", &n);

    printf("Fibonacci de %d: %d\n", n, fibonacci(n));

    return 0;
}
