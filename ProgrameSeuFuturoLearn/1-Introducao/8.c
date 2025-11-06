#include <stdio.h>
#include <stdlib.h>

// aula 8 - Lendo caracteres função getc();

int main(){
	char letra;

	printf("Digite um caracter: ");
	// getchar() ou getc() precisa de atribuição de uma variavel
	// getc precisa de parametro de onde ele vai vim
	// pode ser de um FILE ou stdin(teclado padrão)
	letra = getc(stdin);

	printf("Caracter lido: %c\n", letra);

	return 0;
}
