#include <stdio.h>
#include <stdlib.h>

/*

Aula 42 - Endentação e uso das chaves

*/

int main(){
	
	int a = 10;

	printf("\nDigite um valor qualquer: ");
	scanf("%d", &a);

	// nem sabia mais da pra usa o if e else sem chaves
	// mas se for colocar a identação nao funciona em C
	// ou seja a linha adicional do valor positivo ou igual a zero vai ser
	// imprimida independete pois é como se ele tivesse fora do else
	//if(a < 0)
		//printf("\n\tValor negativo\n");
	if(a < 0){
		printf("\n\tValor negativo\n");
	}
	//else
	//	printf("\n\tValor positivo ou igual a zero\n");
	//	printf("\n\t**Valor positivo ou igual a zero**\n");
	else{
		printf("\n\tValor positivo ou igual a zero\n");
		printf("\n\t**Valor positivo ou igual a zero**\n");
	}

	printf("\nContinuacao do programa...\n");

	return 0;
}
