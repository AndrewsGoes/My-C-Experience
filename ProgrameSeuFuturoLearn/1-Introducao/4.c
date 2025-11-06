#include <stdio.h>
#include <stdlib.h>

// aula 4 - Lendo numeros inteiros

int main(){
	int valor, valor2;//variavel int guardar valor inteiro
	
	// atribuição -> atribuir um valor a uma variavel
	valor = 50;

	printf("\nDigite um valor inteiro: ");
	// primeiro o tipo, depois a variavel alocada na memoria com o simbolo &
	scanf("%d", &valor);

	printf("Digite um segundo valor inteiro: ");
	scanf("%d", &valor2);

	printf("\n\nPrimeiro valor: %d\nSegundo valor: %d\n\n", valor, valor2);

	return 0;
}
