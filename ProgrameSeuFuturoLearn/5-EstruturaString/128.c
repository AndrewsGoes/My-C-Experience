#include <stdio.h>
#include <stdlib.h>

// Aula 128 - O que é uma string?

int main(){
    
    // string é um conjunto de chars, pode ser sem atribuir o tamanho do conjunto
    // ou pode atribuir, mas muito cuidado na hora de definir o tamanho, por que
    // se eu alocar 200 caracters e ter só 49 em uso, ficaria o resto na memoria
    // sem utilização nenhuma. Se tamanho do conjunto for menor que a quantidade de
    // elementos, vai fazer com que rode somente o espaço alocado, por isso
    // e importante equilibrar o tamanho para tanto nao puxar tanta memoria
    // quanto tambem nao ter o suficiente para o texto
    char palavras[100] = {"Oi. Vamos aprender a programar com a linguagem C?"};
    
    // %d = int
    // %f = float
    // %c = char
    // %s = string
    printf("%s\n", palavras);

    return 0;
}
