#include <stdio.h>
#include <stdlib.h>

/*

	Aula 52 - Primeiro Exercicio
	Escreva um programa em C que leia três valores e apresente qual é o maior e qual
	é o maior e qual é o menor
*/
// feito sem ajuda da internet nem video, fiz solo, bem facil na real :)
// nem testei meu programa direito, eu coloquei 1 1 1 e nao funciona por que todos sao iguais
// concertei o meu algoritmo mas nao ficou muito bom, pelo menos ele agora funciona direito
int main(){
	int a, b, c;

	printf("Digite tres valores: ");
	scanf("%d%d%d", &a, &b, &c);
	if(a > b && a > c){
		printf("\n%d maior numero\n", a);
	}else if(b > a && b > c){
		printf("\n%d maior numero\n", b);
	}else if(c > a && c > b){
		printf("\n%d maior numero\n", c);
	}else{
		printf("todos são iguais e nao da para saber o maior numero\n");
	}

	if(a < b && a < c){
		printf("\n%d menor numero\n", a);	
	}else if(b < a && b < c){
		printf("\n%d menor numero\n", b);
	}else if(c < a && c < b){
		printf("\n%d menor numero\n", c);
	}else{
		printf("todos são iguais e nao da para saber o menor numero\n");
	}

	return 0;
}

/*
	Resolução do video:

int main(){
	// ele criou duas variaveis que eu nao coloquei
	int a, b, c, menor, maior;

	printf("Digite tres valores: ");
	scanf("%d%d%d", &a, &b, &c);

	// primeira solução
	// otimizou meu codigo por um algoritmo sustentavel, bons pontos
	if(a < b){
		if(a < c){
			menor = a;
		}else{
			menor = c;
		}
	}else{
		if(b < c){
			menor = b;
		}else{
			menor = c;
		}
	}

	if(a > b){
		if(a > c){
			maior = a;
		}else{
			maior = c;
		}
	}else{
		if(b > c){
			maior = b;
		}else{
			maior = c;
		}
	}
	printf("Primeira versao:\n Menor: %d\tMaior: %d\n", menor, maior);
	
	// segunda versao
	// bem mais otimizado, legal!

	menor = a;
	maior = a;

	if(menor > b){
		menor = b;
	}
	if(menor > c){
		menor = c;
	}

	if(maior > b){
		maior = b;
	}
	if(maior > c){
		maior = c;
	}

	printf("Segunda versao:\n Menor: %d\tMaior: %d\n", menor, maior;);
	// por mais que eu nao tenha otimizado, meu algoritmo tambem funciona
	// mas e bom ver isso para tentar pensa de forma da caixinha para otimizar algoritmos
	return 0;
}
*/
