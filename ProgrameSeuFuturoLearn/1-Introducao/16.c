#include <stdio.h>
#include <stdlib.h>

// aula 16 - operador sizeof | sizeof x ou sizeof(int)

int main(){

	float x = 1.0;

	// sizeof para ver os bytes
	// sizeof pode fica fora dos parenteses se for uma variavel
	// se for só o tipo não funciona
	// sizeof não é uma função, é um operador
	printf("Tamanho de um float na memoria: %d bytes\n", sizeof x);
	printf("Tamanho em memoria de um int: %d bytes\n", sizeof(int));

	// 4 bytes * 8 = 32 bits

	return 0;
}
