#include <stdio.h>
#include <stdlib.h>

// aula 14 - ler dois caracteres individuais

int main(){
	
	char a, b;

	printf("Digite uma letra\n");
	scanf("%c", &a);

	// dois metodos: coloco espaço no segundo scanf() ou colocar mais um scanf(); no meio entre eles
	scanf("%c");

	printf("Digite outra letra\n");
	scanf("%c", &b);

	// espaço entre os %c -> comando para desconsiderar o ENTER, o TAB e o ESPAÇO
	// buffer do teclado -> d\ne\n
	// fflush(); nao funciona em linux e mac, só windows. E não funciona 100% das vezes
	
	printf("Letras digitadas: %c e %c\n", a, b);

	return 0;
}
