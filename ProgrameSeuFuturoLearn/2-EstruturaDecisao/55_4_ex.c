#include <stdio.h>
#include <stdlib.h>

/*

	Aula 55 - Quarto Exercicio
	
	Crie um programa que permita ao usuário escolher entre fazer a conversão cambial de Real para Dólar ou de Dólar para Real. Utilize como taxa de câmbio $1 igual a R$5.30.

*/
// fiz sem internet e sem ver o video, eu so perguntei o chatgpt a pergunta so com o resultado
// para eu saber se acertei a conversão entre multiplica e dividir, mas no geral fiz tudo
// sozinho
int main(){
	char opcao;
	float dolar = 5.30, valor, resultado;

	printf("Converter dolar para real = D\nConverter real para dolar = R\nDigite a opcao: ");
	scanf("%c", &opcao);
	

	if(opcao == 'D'){
		printf("Digite quantos dolares voce quer converter para reais: ");
		scanf("%f", &valor);
		resultado = valor * dolar;
		printf("Valor do dolar: %.2f\nValor digitado pelo usuario: %.2f\nConversão de dolares para reais: %.2f\n", dolar, valor, resultado);
	}else if(opcao == 'R'){
		printf("Digite quantos reais voce quer converter para dolares: ");
		scanf("%f", &valor);
		resultado = valor / dolar;
		printf("Valor do dolar: %.2f\nValor digitado pelo usuario: %.2f\nConversão de reais para dolares: %.2f\n", dolar, valor, resultado);
	}else{
		printf("Opcao nao existe\n");
	}

	return 0;
}

/*	Resolução do video
int main(){
	// eu fiz ao contrario ele pegou o valor primeiro depois disponibilizou a opcao
	// de converter, mas no geral é a mesma coisa
	float valor, valorConvertido;
	int opcao;

	printf("Digite o valor a ser convertido: ");
	scanf("%f", &valor);

	printf("\n1 - Converter de real para dolar\n2 - Converter de dolar para real");
	scanf("%d", &opcao);

	switch(opcao){
		case 1:// Converter de real para dolar
			valorConvertido = valor / 5.3;
			printf("Valor convertido: $%.2f\n", valorConvertido);
			break;
		case 2:// Converter de dolar para real
			valorConvertido = valor * 5.3;
			printf("Valor convertido: R$%.2f\n", valorConvertido);
			break;
		default:
			printf("\nOpcao invalida\n");
	}

	return 0;
}
*/
