#include <stdio.h>
#include <stdlib.h>

// aula 18 - tamanho de um int na memoria
// intervalo: -2.147.483.648 a 2.147.483.647
// %hi ou %d

int main(){
	int x = 2147483647;
	// cadeia de 31 digitos 1 em binario
	// primeiro digito do binario é sinal então é 30 de valor
	
	printf("Valor de x: %d\n", x);
	x++;
	printf("Valor de x: %hi\n", x);

	// 4 bytes * 8 = 32 bits

	return 0;
}
