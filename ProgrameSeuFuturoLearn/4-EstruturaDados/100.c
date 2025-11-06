#include <stdio.h>
#include <stdlib.h>

// Aula 100 - Como imprimir o conteudo de um vetor?

int main(){
    
    // tipagem normal
    int i, idade;
    //char sexo;
    //float n1;

    // tipagem de vetores
    //int num1[10];
    int num2[] = {1,5,9,15,43};
    //int num3[5] = {4,7,5};
    //int num4[5] = {1,2,3,4,5,6};
    //int num5[5] = {0};

    //char letra[100];
    char vogais[5] = {'a','e','i','o','u'};

    float notas[3] = {7.5,8.3,9.5};

    for(i = 0; i < 5; i++){
        printf("%d ", num2[i]);
    }

    printf("\n\n");

    for(i = 0; i < 5; i++){
        printf("%c ", vogais[i]);
    }

    printf("\n\n");
    
    for(i = 0; i < 3; i++){
        printf("%.1f ", notas[i]);
    }

    printf("\n\n");
    return 0;
}
