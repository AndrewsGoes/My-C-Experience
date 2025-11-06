#include <stdio.h>
#include <stdlib.h>

// Aula 36 - Sexto Exercicio
// Crie um programa em C que permita fazer a conversão cambial entre Reais e Dólares. Considere como taxa de câmbio US$1,0 = R$5,30. Leia um valor em Reais e mostre o correspondente em Dólares.
// consegui sem ver video nem pesquisar, show!
int main(){
	float dolar, real;

	printf("\nDigite o valor a ser convertido(BRL = 5.30|USD = 1.00: ");
	scanf("%f", &real);
	printf("Valor inserido: %.2f BRL\n", real);
	dolar = real / 5.30;
	printf("Valor em dolar: %.2f USD\n", dolar);

	return 0;
}

/* Resolução do video:
	int main(){
		// fiz igual, perfeito!
		float valorReal, valorDola;

		printf("Digite o valor em reais a ser convertido: ");
		scanf("%f", &valorReal);
		
		valorDola = valorReal / 5.3;
		printf("Valor em dolar $%.2f\n", valorDola);

		return 0;
	}
*/
