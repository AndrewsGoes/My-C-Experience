#include <stdio.h>
#include <stdlib.h>

// Aula 32 - Segundo exercicio
// Elabore um algoritmo que receba, por meio do teclado, dois valores, um para a variável “a” e um para a variável “b”. Em seguida, faça os passos que julgar necessário para que ao final, a variável “a” possua o valor que inicialmente estava em “b” e a variável “b” possua o valor que inicialmente estava em “a”. Traduza seu algoritmo para a linguagem C e exiba os valores na tela.
// finalizei sem ver o video e sem pesquisar na internet, resultado abaixo feito por mim.
int main(){
	int a, b, c;

	printf("\nDigite dois numeros: ");

	scanf("%d%d", &a, &b);

	c = b;
	b = a;
	a = c;

	printf("Valor de a: %d\nValor de b: %d\n", a, b);
	// só não imprimi duas vezes o valor e ele fez c = a e eu fiz c = b que da no mesmo.
	return 0;
}

// resolução do video abaixo
//
// int main(){
// 	int a, b;
//
// 	printf("Digite dois valores: ");
// 	scanf("%d%d", &a, &b);
//
// 	printf("Valores lidos: a: %d\tb: %d\n", a, b);
//	
//	c = a;
//	a = b;
//	b = c;
//
//	printf("Valores lidos: a: %d\tb: %d\n", a, b);
//
//	return 0;
// }
