#include <stdio.h>
#include <stdlib.h>

/*

	Aula 45 - Operador ternario aninhado

*/

int main(){
	
	int a = 10;

	printf("\nDigite um valor qualquer: ");
	scanf("%d", &a);

	printf("\nOperador Ternario:\n");
	// Operador ternario aninhado
	a < 0 ? printf("\n\tValor negativo\n") :
		a > 0 ? printf("\n\tValor positivo\n") : printf("\n\tValor igual a zero\n\n");
/*	
	printf("\n\nIf/else:\n");
	// so mostra que pode coloca if else dentro de um if else
	if(a < 0){
		printf("\n\tValor negativo\n");
	}else{
		if(a > 0){
			printf("\n\tValor positivo\n");
		}else{
			printf("\n\tValor igual a zero\n");
		}
	}

	printf("\nContinuacao do programa...\n");
*/

	return 0;
}
