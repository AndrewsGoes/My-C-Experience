#include <stdio.h>
#include <stdlib.h>

/*
	
	Aula 51: Estrutura de seleção => switch case com caracter
	opções: - a = cadastrar produto
		- b = vender produto
		- c = buscar produto
		- d = imprimir relatório
		- z = sair

		Lista de exercicios
*/

int main(){
	char opcao;

	printf("\na = cadastrar produto\nb = vender produto\nc = buscar produto\nd = imprimir\nz - sair\n");
	scanf("%c", &opcao);
	
	switch(opcao){
		case 'z':
			printf("\nSaindo...\n");
			break;
		case 'a':
			printf("\nCadastrando novo produto.\n");
			break;
		case 'b':
			printf("\nVendendo um novo produto.\n");
			break;
		case 'c':
			printf("\nBuscando novo produto.\n");
			break;
		case 'd':
			printf("\nImprimindo um novo relatorio.\n");
			break;
		default:
			printf("\nOpcao invalida!\n");
			// nao precisa de break
	}

	return 0;
}
