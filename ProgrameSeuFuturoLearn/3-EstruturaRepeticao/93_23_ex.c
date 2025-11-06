#include <stdio.h>
#include <stdlib.h>

// Aula 91 - Exercicio de numero 22
// Depois escrevo

// entrei no gemini so para conferir o resultado e deu certo
// sem internet e sem video, somente conferi o resultado
// fiz igual, perfeito!
int main(){
    int anos = 0;
    float chico = 1.5, ze = 1.1;

    do{
        chico += 0.02;
        ze += 0.03;
        anos++;
    }while(ze <= chico);

    printf("\nZe ficou maior que chico em: %d anos\n\n", anos);
}
