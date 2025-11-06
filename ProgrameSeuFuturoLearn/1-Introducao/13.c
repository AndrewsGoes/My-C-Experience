#include <stdio.h>
#include <stdlib.h>

// aula 13 - ler dois caracteres

int main(){
	
	char a, b;

	printf("Digite duas letras\n");
	scanf("%c %c", &a, &b);

	// espaço entre os %c -> comando para desconsiderar o ENTER, o TAB e o ESPAÇO
	// buffer do teclado -> d\ne\n
	// fflush(); nao funciona em linux e mac, só windows. E não funciona 100% das vezes
	
	printf("Letras digitadas: %c e %c\n", a, b);

	return 0;
}
