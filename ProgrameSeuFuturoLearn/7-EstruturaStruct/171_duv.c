#include <stdio.h>
#include <stdlib.h>

// Aula 171 - Respondendo duvida meio triangulo a direita

int main(){
    // printf("   *\n  **\n ***\n****\n");
    int i, j, n = 4;
    for(i = 1; i <= n; i++){
        for(j = n - i; j >= 1; j--){
            printf(" ");
        }
        for(j = 1; j <= i; j++){
            printf("*");
        }
        printf("\n");
    }
}
