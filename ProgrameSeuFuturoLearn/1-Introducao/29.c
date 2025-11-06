#include <stdio.h>
#include <stdlib.h>

/* Aula 29

	Operador unsigned
	trocar %d para %u
	limite para o tipo int: 2.147.483.647
	limite para o tipo unsigned int: 4.294.967.295
	short int -> %d ou %hi
	unsigned short int -> %hu ou %d
	unsigned long int -> %lu
*/

int main(){
	
	// unsigned -> fazer o computador não se preocupa com o sinal do numero binario
	// (primeiro digito de uma cadeia de numeros binarios)
	// ou seja, não existe numero negativo, dando mais espaço para armazenar numeros
	// positivos
	int x = 2147483647; // -2.147.483.648 ..... 0 ..... 2.147.483.647.
	unsigned int y = 2147483647; // 0 ..... 4.294.967.295.
	
	printf("\n\t%d\n\n", ++x);
	printf("\n\t%u\n\n", ++y);

	// int
	// 4 * 8 = 32 -> 31 -> 1(1 byte para sinal)
	// unsigned int
	// 4 * 8 = 32(1 byte livre)
	
	// unsigned pode usar short
	short int z = 55000;
	
	unsigned short int a = 55000;
	
	printf("\n\t%hi\n\n", z);

	printf("\n\t%hu\n\n", a);
	// ou printf("\n\t%d\n\n", a);

	return 0;
}
