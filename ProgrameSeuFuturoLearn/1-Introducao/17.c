#include <stdio.h>
#include <stdlib.h>

// aula 17 - operador short para o tipo int
// intervalo: -32.768 até 32.767
// %hi ou %d

int main(){
	// short int é para diminui o uso de bytes de 4 para 2
	// economizando espaço na memoria
	// short int usado para variaveis pequenas
	short int x = 32767;
	int y = 0;

	printf("Tamanho de um int na memoria: %d bytes\n", sizeof y);
	printf("Tamanho de um short int na memoria: %d bytes\n\n", sizeof x); 
	
	printf("Valor de x: %d\n", x);
	x++;
	// short int quando chega ao limite ele retorna o valor negativo de 32767 vai para -32768 por que o binario fica 11111111111111, ou seja, chega no limite binario do valor short
	// 11111111111111 = o primeiro 1 é sinal e o resto é valores que no caso se o primeiro numero de uma linha binaria for 1 é positivo e 0 é negativo
	// então quando incremeta um ele aumenta seu valor para 1000000000000000
	printf("Valor de x: %hi\n", x);

	// 2 bytes * 8 = 16 bits
	// 4 bytes * 8 = 32 bits
}
