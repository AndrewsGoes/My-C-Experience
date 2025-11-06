#include <stdio.h>
#include <stdlib.h>

/*

	Aula 59 e 60 - Oitavo Exercicio
	Elabore um programa que, dado o número do mês, indica quantos dias têm esse mês. Utilize para isso a estrutura de seleção switch case.
Obs.: Considere fevereiro como tendo 28 dias.

*/
// sem internet sem video, mesma coisa que o outro so que consultei o calendario para
// falar os dias :P
int main(){
	int data;
	
	printf("Digite um mes valido(1-12) para descobrir quantos dias possui nesse mes: ");
	scanf("%d", &data);

	switch(data){
		case 1:
			printf("Mes escolhido: Janeiro\nQuantos dias tem esse mês: 31 dias\n");
			break;
		case 2:
			printf("Mes escolhido: Fevereiro\nQuantos dias tem esse mes: 28 dias\n");
			break;
		case 3:
			printf("Mes escolhido: Março\nQuantos dias tem esse mes: 31 dias\n");
			break;
		case 4:
			printf("Mes escolhido: Abril\nQuantos dias tem esse mes: 30 dias\n");
			break;
		case 5:
			printf("Mes escolhido: Maio\nQuantos dias tem esse mes: 31 dias\n");
			break;
		case 6:
			printf("Mes escolhido: Junho\nQuantos dias tem esse mes: 30 dias\n");
			break;
		case 7:
			printf("Mes escolhido: Julho\nQuantos dias tem esse mes: 31 dias\n");
			break;
		case 8:
			printf("Mes escolhido: Agosto\nQuantos dias tem esse mes: 30 dias\n");
			break;
		case 9:
			printf("Mes escolhido: Setembro\nQuantos dias tem esse mes: 30 dias\n");
			break;
		case 10:
			printf("Mes escolhido: Outubro\nQuantos dias tem esse mes: 31 dias\n");
			break;
		case 11:
			printf("Mes escolhido: Novembro\nQuantos dias tem esse mes: 29 dias\n");
			break;
		case 12:
			printf("Mes escolhido: Dezembro\nQuantos dias tem esse mes: 31 dias\n");
			break;
		default:
			printf("Mes invalido");
	}

	return 0;
}

// preguiça de escrever a resolução, praticamente ele so pegou o codigo antigo e fez as modificções na aula 59, e na aula 60 ele fez algumas modificações no switch para otimizar o codigo:
//
// switch(mes){
//
// }
// case 1:
// case 3:
// case 5:
// case 7:
// case 8:
// case 10:
// case 12:
// 	printf("\nO mes tem 31 dias\n");
//	break;
// case 2:
// case 4:
// case 6:
// case 9:
// case 11:
// 	printf("\nO mes tem 30 dias\n");
// 	break;
// case 2:
// 	printf("\nO mes tem 29 dias\n");
// 	break;
// default:
// 	printf("\nValor nao corresponde a nenhuma mes!\n");
// eu nunca faria assim por que geraria complexidade desnecessaria, ele so me mostrou para ter m entendimento diferente
