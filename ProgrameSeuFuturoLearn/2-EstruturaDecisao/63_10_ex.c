#include <stdio.h>
#include <stdlib.h>

/*

	Aula 63 - Decimo Exercicio
	
	Faça um programa que, dado três valores a, b e c, verifique se eles podem ser os comprimentos dos lados de um triângulo. Caso positivo, seu programa deve informar também se o triângulo é equilátero, isósceles ou escaleno. Caso contrário, seu programa deve escrever a mensagem “Não formam um triângulo.

*/
// pesquisei na internet pois nao sei nada de trigonometria e comprimento de triangulo
// peguei a formula de descobri e dos calculos na net tambem
// eu nunca saberia isso sozinho entao eu busquei mas sem usar ia pra isso e nem vendo o video
int main(){
	int a, b, c;

	printf("Digite tres valores para a formacao de um triangulo: ");
	scanf("%d%d%d", &a, &b, &c);
	// toda as formulas mudadas mas eu ACHO que funciona igual
	// nao funcionou kkkk codigo foi concertado
	if(a < b + c && b < a + c && c < a + b){
		if(a == b && b == c){
			printf("Triangulo Equilatero\n");
		}
		else if(a == b || a == c || b == c){
			printf("Triangulo Isosceles\n");
		}
		else{
			printf("Triangulo Escaleno\n");
		}
	}else{
		printf("Esse triangulo nao pode ser construido\n");
	}

	return 0;
}

/*	Resolução do video:
int main(){
	int a, b, c;

	printf("Digite tres valores: ");
	scanf("%d%d%d", &a, &b, &c);

	if(a + b > c && a + c > b && b + c > a){
		printf("Os 3 lados formar um triangulo!\n");
		if(a == b && a == c)
			printf("Equilatero\n");
		else
			if(a == b || a == c || b == c)
				printf("Isosceles\n");
			else
				printf("Escaleno\n");
	}else
		printf("Os 3 lados nao formar um triangulo!\n");

	return 0;
}
*/
