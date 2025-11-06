#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Aula 143 - Leia uma palavra e diga se ela é palindroma
// exemplos: ama, arara, osso, etc...

// fiz sozinho sem internet sem video, nao sei se ele vai fazer
// diferente
// dei mole por que ele pediu leia e eu nao botei um scanf kkkkk
int main(){
    int i, j, palin = 0;
    char palavra1[50];
    char palavra2[50];

    printf("Digite uma palavra: ");
    scanf("%s", palavra1);
    
    /* meu codigo
    i = strlen(palavra1);
    j = 0;
    // ele fez um for e eu fiz um while
    while(palavra1[j] != '\0'){
        palavra2[j] = palavra1[i - 1]; 
        i--;
        j++;
    }
    palavra2[j] = '\0';

    palin = strcmp(palavra1, palavra2);
    if(palin == 0){
        printf("a palavra %s é palindroma\n", palavra1);
    }else{
        printf("a palavra %s nao e palindroma\n", palavra1);
    }

    */

    // segunda solução wagner
    i = strlen(palavra1);
    i--;
    j = 0;
    while(i >= j){
        if(palavra1[j] != palavra1[i]){
            palin++;
        }
        j++;
        i--;
    }

    if(palin == 0){
        printf("a palavra %s e palindroma\n", palavra1);
    }else{
        printf("a palavra %s nao e palindroma\n", palavra1);
    }

    return 0;
}
