#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Aula 145 - O que são funções e procedimentos?
// funções = executa o codigo e sempre havera retorno
// procedimento = executa o codigo porem pode nao haver retorno(famoso void)
int main(){
    int tam = 0, num1, num2;

    // printf retorna um inteiro que diz o tamanho de caracteres na string utilizada
    // nela
    // ja o scanf retorna um inteiro que diz quantas variaveis foram lidas
    // toda função começa com identificador = printf
    // () = parametros/argumentos
    tam = printf("Hello");
    tam = scanf("%d%d", &num1, &num2);
    //tam = strlen("Fala meu amigo");
    
    printf("\nTamanho: %d\n", tam);
    // printf("\nTamanho: %d\n", strlen("Oi"));
    
    // return 0 é usado para definir se o programa foi executado com sucesso
    // se caso o return 0 nao for usado e por que o programa deu algum erro ou
    // problema que fez ele nao retornar corretamente 0
    return 0;
}
