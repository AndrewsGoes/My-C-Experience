#include <stdio.h>
#include <stdlib.h>

// aula 6 - Lendo caracteres

int main(){

	// tipo - nome;
	char sexo = 'k';

	// %c = character
	printf("Valor da variavel sexo: %c\n", sexo);

	printf("Digite seu sexo: (f,F, m ou M) ");
	scanf("%c", &sexo);
	
	printf("Seu sexo e: %c\n", sexo);

	return 0;
}
