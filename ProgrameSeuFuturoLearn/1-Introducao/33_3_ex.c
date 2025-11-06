#include <stdio.h>
#include <stdlib.h>

// Aula 33 - Terceiro Exercicio
// Faça um programa em C para trocar o valor de duas variáveis inteiras sem utilizar nenhuma variável auxiliar.
// dificil mas consegui fazer sem precisa ver video nem pesquisa na internet
int main(){
	int a, b;
	
	printf("Digite dois numeros: ");
	scanf("%d%d", &a, &b);

	// Exemplo:
	// a = 40, b = 20;
	// 40 = 40 + 20: a = 60, b = 20
	// 20 = 60 - 20: a = 60, b = 40
	// 60 = 60 - 40: a = 20, b = 40
	a = a + b;
	b = a - b;
	a = a - b;

	printf("Valor de a: %d\nValor de b: %d\n", a, b);
	// diferença do video é que ele repetiu, mas o algoritmo é o mesmo
	return 0;
}

// resolução do video abaixo
//
// int main(){
//	int a, b;
//	
//	printf("Digite dois valores: ");
//	scanf("%d%d", &a, &b);
//
//	printf("a: %d\tb: %d\n", a, b);
//	/*
//		x = 10
//		y = 5
//
//		x = x + y -> 15
//		y = x - y -> 10
//		x = x - y -> 5
//	*/
//	a = a + b;
//	b = a - b;
//	a = a - b;
//
//	printf("a: %d\tb: %d\n", a, b);
//	return 0;
// }
