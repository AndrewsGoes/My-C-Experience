#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Aual 140: Convertendo uma string para maiusculo ou minusculo com as funções: strupr() e strlwr()

int main(){
    // nao funciona no linux essas funções :P só windows
    char palavra[50] = {"Bom dia simpatia!"};

    // strupr = Deixa a palavra com todos os caracteres em maiusculo
    // str = string
    // upr = uppercase
    // pam1 = palavra para torna os caracteres maiusculo
    strupr(palavra);

    printf("%s\n", palavra);

    // strlwr = Deixa a palavra com todos os caracteres em minusculo
    // str = string
    // lwr = lowercase
    // pam1 = palavra para torna os caracteres minusculo
    strlwr(palavra);

    printf("%s\n", palavra);

    return 0;
}
