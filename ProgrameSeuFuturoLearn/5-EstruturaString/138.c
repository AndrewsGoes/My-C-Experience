#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Aula 138 - Procurando um caracter em uma string com strchr e strrchr
// strchr -> retorna a primeira ocorrencia
// strrchr -> retorna a ultima ocorrencia

int main(){
    char palavra[50] = {"abacate"};
    char *letra;
    // strchr = a <- primeira ocorrencia - bacate
    // strrchr = abac a <- ultima ocorrencia - te 
    // strchr pam1 = qual vetor procurar | pam2 = caracter para procurar
    letra = strchr(palavra, 'a');

    // complicadinho, no caso e necessario um ponteiro para guarda o valor da memoria
    // onde esta armazenado a letra "a", porem como ela é uma string e uma string
    // e um conjunto de characteres, se eu coloca o ponteiro + 1 eu consigo ir
    // pro proximo espaço da memoria onde fica armazenado a letra b
    printf("\n%c\n", *letra);
    printf("\n%c\n", *(letra + 1));
    printf("\n%c\n", *(letra + 2));
    
    // strrchr pam1 = qual vetor procurar | pam2 = caracter para procurar
    letra = strrchr(palavra, 'a');
    
    printf("\n%c\n", *letra);
    printf("\n%c\n", *(letra + 1));
    printf("\n%c\n", *(letra + 2));

    return 0;
}
