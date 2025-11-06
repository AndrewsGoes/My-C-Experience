#include <stdio.h>
#include <stdlib.h>

// Aula 159 - Potencia recursiva que retorna o valor de x elevado a n

// fiz essa função sozinha
int potencia(int x, int n){
    // eu botei if(n <= 1), mas se for 0 é igual a 1 entao bugaria, ai coloquei
    // o if n == 0
    if(n == 0){
        return 1;
    }else{
        if(n == 1){
            return x;
        }else{
            return x * potencia(x, n - 1);
        }
    }
}
/* Função do video - ele só fez mais rapido
int potencia(int x, int n){
    if(n == 0){
        return 1;
    }else{
        return x * potencia(x, n - 1);
    }
}
*/
int main(){
    int x, n;

    printf("Digite um valor maior que 0: ");
    scanf("%d", &x);

    printf("Digite outro valor maior que 0: ");
    scanf("%d", &n);

    printf("Potencia %d de %d: %d", n, x, potencia(x,n));

    return 0;
}
