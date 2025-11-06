#include <stdio.h>
#include <stdlib.h>

// aula 9 - Lendo caracteres função fgetc();

int main(){
	char letra;

	printf("Digite um caracter: ");
	// fgetc é para arquivo(o f é por isso)
	letra = fgetc(stdin);

	printf("Caracter digitado: %c\n", letra);

	return 0;
}
