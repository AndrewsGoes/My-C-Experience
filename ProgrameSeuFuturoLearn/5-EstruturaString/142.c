#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Aula 142 - Matriz de Strings

int main(){
    // primeiro quantas strings = 5
    // segundo o tamanho das strings = 25
    char nomes[5][25];
    int i;
    
    for(i = 0; i < 5; i++){
        printf("Digite o nome da posicao %d: ", i);
        // [^\n] = ler tudo ate que o enter seja pressionado
        // nesse caso especifico nao é preciso de mais um []
        // aqui o wagner colocou mais um scanf("%c"); para ler
        // o enter, mas me lembrando do %c nas aulas anteriores
        // eu utilizei aqui e funcionou igual
        scanf(" %25[^\n]", nomes[i]);
    }

    for(i = 0; i < 5; i++){
        print("Nome na posicao %d: %s", i, nomes[i]);
    }

    return 0;
}
