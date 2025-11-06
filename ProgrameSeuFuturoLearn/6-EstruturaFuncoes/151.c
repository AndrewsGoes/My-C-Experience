#include <stdio.h>
#include <stdlib.h>

// Aula 151 - Criar um procedimento para converter uma string para maiusculo

// fiz isso tudo sozinho, usei a tabela ascii para definir do inicio ao fim do minusculo e maisculo e aumentei ou diminui baseado no que eles são!
char palavra[20] = {"Ola, Mundo!"};

void strToUpper(char palavra[]){
    int i = 0;
    while(palavra[i] != '\0'){
        if(palavra[i] >= 97 && palavra[i] <= 122){
            palavra[i] -= 32;
        }
        i++;
    }
}

void strToLower(char palavra[]){
    int i = 0;
    while(palavra[i] != '\0'){
        if(palavra[i] >= 65 && palavra[i] <= 90){
            palavra[i] += 32;
        }
        i++;
    }
}

int main(){
    printf("%s\n", palavra);

    // Maiuscula
    strToUpper(palavra);
    printf("%s\n", palavra);

    // Minuscula
    strToLower(palavra);
    printf("%s\n", palavra);

    return 0;
}

/* Resolução do video
#include <string.h>
#include <ctype.h>

void maiusculo(char s1[], char s2[]){
    int i = 0;
    while(s1[i] != '\0'){
        s2[i] = toupper(s1[i]);
        i++;
    }
    s2[i] = '\0';
}

void minusculo(char s1[], char s2[]){
    int i = 0;
    while(s1[i] != '\0'){
        s2[i] = tolower(s1[i]);
        i++;
    }
    s2[i] = '\0';
}

int main(){
    // nao funciona no linux as funções abaixo:
    // strupr();
    // strlwr();
    // funciona no linux com o include ctype:
    // toupper(string[indice]);
    // tolower(string[indice]);
    
    char str1[] = {"Ola. Bom dia."};
    char str2[50];

    minusculo(str1, str2);
    printf("%s\n", str1);
    printf("%s\n", str2);

    maiusculo(str1, str2);
    printf("%s\n", str1);
    printf("%s\n", str2);

    return 0;
}
