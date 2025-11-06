#include <stdio.h>
#include <stdlib.h>

/*

	Aula 46 - Operador logico de negação => !
	TABELA VERDADE: x !x
			v f
			f v

*/

int main(){
	
	int a = 10;

	printf("\nDigite um valor qualquer: ");
	scanf("%d", &a);

	printf("\nOperador Ternario:\n");
	// Negar expressao logica => !( expressao )
	!(a < 0) ? printf("\n\tValor negativo\n") : printf("\n\tValor positivo\n");
	
	printf("\n\nIf/else:\n");
	if(!(a < 0)){
		printf("\n\tValor negativo\n");
	}else{
		printf("\n\tValor positivo\n");
	}

	printf("\nContinuacao do programa...\n");

	return 0;
}
