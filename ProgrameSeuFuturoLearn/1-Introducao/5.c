#include <stdio.h>
#include <stdlib.h>

// aula 5 - Lendo numeros reais

int main(){
	
	// tipo - nome;
	float numero = 3.1415;
	
	// %d = int
	// %f = float
	// %.xf = formatar float onde x é o tanto de numeros quebrados que vao exibir
	printf("Valor da minha variavel: %.4f\n", numero);

	printf("Digite um numero real: ");
	scanf("%f", &numero);
	
	printf("\nValor lido: %.4f\n", numero);

	return 0;
}
