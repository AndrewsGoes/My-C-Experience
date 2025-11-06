#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Aula 141 - Dividir string com função strtok()

int main(){
    char palavra[50] = {"Bom dia simpatia!"};
    char *pt;

    // strtok = tokenizar uma string(dividir ela em tokens)
    // str = string
    // tok = token
    // pam1 = qual string para converter em tokens
    // pam2 = string que quero determinar minha primeira string
    // pelo que eu entendi ele separa por espaços então o pt fica
    // com o "Bom" e depois o while vai verificar se o ponteiro
    // e nulo, se o ponteiro e nulo ele para se não ele continua
    pt = strtok(palavra, " ");
    // pode ser multiplos conjuntos
    // pt = strtok(palavra, "!. ");
    while(pt){
        printf("token: %s\n", pt);
        // essa função e para da inicio, por que se for palavra
        // ele vai imprimir bom infinitamente, se colocar NULL
        // como primeiro parametro, a proxima ocorrencia que
        // ele vai imprimir
        // e um pouco complexo mas deu pra entender um pouco
        pt = strtok(NULL, " ");
    }

    // aparentemente ele separa em tokens como se fosse guarda
    // na memoria em algum lugar, dai quando a função strtok(NULL, " "); ele ta pegando o proximo o token que ta preso na memoria.

    // quando o strtok e utilizado ele destroi a string, por isso
    // aqui ele so ta imprimindo bom
    printf("%s\n", palavra);
    return 0;
}
