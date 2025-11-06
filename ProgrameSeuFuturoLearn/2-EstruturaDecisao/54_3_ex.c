#include <stdio.h>
#include <stdlib.h>

/*

	Aula 54 - Terceiro Exercicio
	Escreva um programa em C que leia um número e informe se ele é divisível por 2, por 3 ou por 5, ou se não é divisível por nenhum deles.
*/
// demorou por que o numero != 0 nao tava funcionando junto com o outro if
// mas fiz vendo or gate e calculadora na internet e nao vi o video
int main(){
	int numero;

	printf("Digite um numero: ");
	scanf("%d", &numero);

	if(numero != 0){
		if(numero % 2 == 0 || numero % 3 == 0 || numero % 5 == 0){
			if(numero % 2 == 0){
				printf("Numero Divisivel por 2\n");
			}
			if(numero % 3 == 0){
				printf("Numero Divisivel por 3\n");
			}
			if(numero % 5 == 0){
				printf("Numero Divisivel por 5\n");
			}
		}else{
			printf("Valor não divisivel por 2, 3 ou 5\n");
		}
	}else{
		printf("Valor 0 nao é divisivel\n");
	}
	return 0;
}

/*
	Resolução do video:
int main(){
	// o meu é mais complexo, ele imprime exatamente na divisao certa
	int num;

	printf("Digite um valor qualquer: ");
	scanf("%d", &num);

	// 10 % 2/3/5
	if(num % 2 == 0 || num % 3 == 0 || num % 5 == 0){
		printf("E divisivel por 2,3 ou 5.\n");
	}else{
		printf("Nao e divisivel por 2, 3 e 5.\n");
	}

	return 0;
}
*/
