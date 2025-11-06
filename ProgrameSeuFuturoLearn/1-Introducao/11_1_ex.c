#include <stdio.h>
#include <stdlib.h>

// aula 11 - Ler sexo, idade, peso e altura
// primeiro exercicio

int main(){
	char sexo;
	int idade;
	float peso, altura;

	printf("\nDigite seu sexo (f, F, m ou M), idade, peso, altura: ");
	scanf("%c%d%f%f", &sexo, &idade, &peso, &altura);

	printf("\nSexo: %c \nIdade: %d \nPeso: %.1f \nAltura: %.2f\n\n", sexo, idade, peso, altura);

	return 0;
}
