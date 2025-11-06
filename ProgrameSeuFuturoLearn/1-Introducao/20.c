#include <stdio.h>
#include <stdlib.h>

// aula 20 - tamanho de um float na memória
// %f

int main(){

	float x = 3.1415;
	
	printf("Tamanho de um float na memoria: %d bytes\n", sizeof x);
	// ou
	//printf("Tamanho de um float na memoria: %d bytes\n", sizeof(float));

	// 4 bytes de memoria um float(mesma que o int, mas armazenados de forma diferente)
	// 4 bytes * 8 = 32 bits

	return 0;
}
