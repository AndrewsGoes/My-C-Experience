#include <stdio.h>
#include <stdlib.h>

// Aula 75 - Sexto exercicio
// 6) Faça um programa que imprima na tela todos os múltiplos de 7 entre 1 e 9999.

// fiz sem ver video sem internet, eu lembrei do video que ele falou sobre
// i += 5 é multiplos de cinco entao so troquei para 7 :)
int main(){
    int i;

    for(i = 1; i <= 9999; i += 7){
        printf("%d ", i);
    }

    printf("\n");

    return 0;
}

/*  Resolução do video:
int main(){
    int i;
    
    for(i = 1; i <= 9999; i++){
        if(i % 7 == 0){
            // 4 digitos para ficar alinhado no console
            printf("%4d ", i);
        }
    }

    // forma mais otimizada
    // colocando o i começando em 7 deixa o programa mais otimizado que o meu
    //for(i = 7; i <= 9999; i += 7){
    //    printf("%4d ", i);
    //}

    printf("\n");
}
*/
