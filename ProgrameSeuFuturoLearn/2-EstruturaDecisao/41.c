#include <stdio.h>
#include <stdlib.h>

/*

Aula 41 - Verdadeiro e falso na linguagem C

*/

int main(){
	
	int a = 10;

	printf("\nDigite um valor qualquer: ");
	scanf("%d", &a);
	
	printf("\nResultado logico: %d\n", a < 0);

	// se(a < 0)
	// 	verdadeira
	// senão
	// 	falso
	// if retorna 1 e else retorna 0
	// em C 0 é sempre falso, e qualquer valor diferente de 0 é verdadeiro
	// mesmo sendo 0.1,0.5,1.0,etc.

	if(a < 0){
		printf("\n\tValor negativo\n");
	}else{
		printf("\n\tValor positivo ou igual a zero\n");
	}

	printf("\nContinuacao do programa...\n");

	return 0;
}
