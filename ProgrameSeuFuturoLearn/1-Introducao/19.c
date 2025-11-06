#include <stdio.h>
#include <stdlib.h>

// aula 19 - operador long para o tipo int
// %li / %ld
// dependendo da maquina pode mudar o long

int main(){
	// por padrão int usa 4 bytes então na maioria dos casos um long não muda nada
	// pois normalmente ele tambem utiliza 4 bytes
	// mas se voce colocar mais um long ele vira 8 bytes
	// (na minha maquina ficou 8 bytes so com 1 long, mas na maioria dos computadores precisa de long long para fica 8 bytes de memoria)
	
	// nao pode usa short 2 vezes
	short int a = 0;

	long long int x = 2147483647;

	printf("Tamanho de x em bytes: %d\n", sizeof x);
	
	// se for só 1 long: %ld ou %li
	// se for 2 long: %lld ou %lli
	// não existe 3 long
	printf("Valor de x: %lld\n", x);
	x++;
	printf("Valor de x: %lli\n", x);

	// 4 bytes * 8 = 32 bits
	// 8 bytes * 8 = 64 bits

	return 0;
}
