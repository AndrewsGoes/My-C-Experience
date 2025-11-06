#include <stdio.h>
#include <stdlib.h>

/*

	Aula 57 - Sexto Exercicio
	Faça um programa para ler um número inteiro e verificar se corresponde a um mês válido no calendário. Caso corresponda, escrever o nome do mês, caso contrário, escrever a mensagem ‘Mês Inválido’.

*/
// corrompeu o arquivo e nao consegui ve a primeira versao, mas eu fiz um novo com switch case
int main(){
	int data;

	printf("Digite um mes valido: ");
	scanf("%d", &data);

	switch(data){
		case 1:
			printf("Janeiro\n");
			break;
		case 2:
			printf("Fevereiro\n");
			break;
		case 3:
			printf("Marco\n");
			break;
		case 4:
			printf("Abril\n");
			break;
		case 5:
			printf("Maio\n");
			break;
		case 6:
			printf("Junho\n");
			break;
		case 7:
			printf("Julho\n");
			break;
		case 8:
			printf("Agosto\n");
			break;
		case 9:
			printf("Setembro\n");
			break;
		case 10:
			printf("Outubro\n");
			break;
		case 11:
			printf("Novembro\n");
			break;
		case 12:
			printf("Dezembro\n");
			break;
		default:
			printf("Mes invalido\n");

	}

	return 0;
}

/*	Resolução do video:
int main(){
	// mesma coisa que o meu literalmente
	int mes;
	
	printf("Digite um numero: ");
	scanf("%d", &mes);
	
	switch(mes){
		case 1:
			printf("\nJaneiro\n");
			break;
		case 2:
			printf("\nFevereiro\n");
			break;
		case 3:
			printf("\nMarco\n");
			break;
		case 4:
			printf("\nAbril\n");
			break;
		case 5:
			printf("\nMaio\n");
			break;
		case 6:
			printf("\nJunho\n");
			break;
		case 7:
			printf("\nJulho\n");
			break;
		case 8:
			printf("\nAgosto\n");
			break;
		case 9:
			printf("\nSetembro\n");
			break;
		case 10:
			printf("\nOutubro\n");
			break;
		case 11:
			printf("\nNovembro\n");
			break;
		case 12:
			printf("\nDezembro\n");
			break;
		default:
			printf("Mes invalido\n");
	}

	return 0;
}

*/
