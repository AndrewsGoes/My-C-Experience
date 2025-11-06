#include <stdio.h>
#include <stdlib.h>

/*
	
	Aula 50: Estrutura de seleção => switch case
	opções: - 1 = cadastrar produto
		- 2 = vender produto
		- 3 = buscar produto
		- 4 = imprimir relatório
		- 0 = sair

*/
int main(){
	int opcao;

	printf("\n1 = cadastrar produto\n2 = vender produto\n3 = buscar produto\n4 = imprimir\n0 - sair\n");
	scanf("%d", &opcao);
	
	// switch(variavel){}
	// case valor:
	// 	break; se nao tiver break as opções continuam rodando ate acha um break;
	// default é se caso nao for nenhuma das opcões
	// default:
	// 	nao precisa de break
	// switch case só funciona em igualdade, nao tem como por condição
	switch(opcao){
		case 0:
			printf("\nSaindo...\n");
			break;
		case 1:
			printf("\nCadastrando novo produto.\n");
			break;
		case 2:
			printf("\nVendendo um novo produto.\n");
			break;
		case 3:
			printf("\nBuscando novo produto.\n");
			break;
		case 4:
			printf("\nImprimindo um novo relatorio.\n");
			break;
		default:
			printf("\nOpcao invalida!\n");
			// nao precisa de break
	}

	return 0;
}
