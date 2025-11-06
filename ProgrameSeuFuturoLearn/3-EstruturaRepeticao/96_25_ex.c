#include <stdio.h>
#include <stdlib.h>

// Aula 94 - Exercicio de numero 25
/* Escreva um programa que leia dois valores X e Y. A seguir, mostre uma sequência de 1 até Y, passando para a próxima linha a cada X números.
Exemplo de entrada:
3 99
Exemplo de saída:
1 2 3
4 5 6
7 8 9
10 11 12
...
97 98 99
*/

// foi dificil um pouco posi tava botando o if do for antes e nao depois
// mas depois funcionou, so pesquisei na internet se o resto tava certo mesmo
int main(){
    int i, x = 0, y = 0;

    printf("Digite o valor de x e y: ");
    scanf("%d%d", &x, &y);

    for(i = 1; i <= y; i++){
        printf("%3d ", i);
        if(i % x == 0){
            printf("\n");
        }
    }

    return 0;
}
