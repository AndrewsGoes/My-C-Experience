#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

// Aula 152 - Como converter numero para texto em C?

int main(){
    int tam;
    char str1[10] = {"%"}, str2[10];

    printf("Digite o tamanho do vetor: ");
    scanf("%d", &tam);

    // printf() -> imprime no terminal
    // sprintf() -> imprimir o conteudo em uma variavel
    // snprintf() -> imprimir o conteudo em uma variavel, porem tem um parametro adicional para limitar o tamanho que pode ser recebido pela variavel
    
    //sprintf(str2, " %d[^\n]", tam);
    snprintf(str2, 10, " %d[^\n]", tam);
    
    // strcat -> cotatena duas strings
    strcat(str1, str2);

    char palavras[tam];i

    printf("Digite uma frase: ");
    // [^\n] = nao sera lido ate o primeiro espaço, sera lido ate o enter
    scanf(str1, palavras);
    printf("%s\nTamanho: %d\n", palavras, tam);

    return 0;
}
