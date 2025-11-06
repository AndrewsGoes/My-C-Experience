#include <stdio.h>
#include <stdlib.h>

// Aula 129 - Lendo uma string com a função scanf()
//          scanf("%80[^\n]",str);

int main(){

    char palavras[20] = {"Oi. Vamos aprender a programar com a linguagem C?"};

    printf("Digite seu nome: ");
    // não precisa de &.
    // a variavel palavras ja e um ponteiro.
    // é padrao que a string vai ler ate encontra o primeiro espaço, entao se eu
    // digitar: Andrews Goes só vai imprimir Andrews.
    // [^\n] = leia tudo que foi digitado ate que tecla enter seja pressionada
    // %20 = limitador do scanf = só 20 caracteres
    scanf("%20[^\n]", palavras);

    printf("%s\n\n", palavras);

    return 0;
}
