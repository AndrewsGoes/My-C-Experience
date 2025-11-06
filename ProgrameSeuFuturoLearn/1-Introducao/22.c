#include <stdio.h>
#include <stdlib.h>

// aula 22 - long para o tipo double
// double -> %lf
// long double -> %Lf
// __mingw_printf();

int main(){

	// float e double imprime 6 digitos
	// para imprimir mais valores em double utiliza o .xf onde x é o tamanho dos digitos
	double x = 3.14154141;
		
	long double y = 3.141558019301293012912301230;

	printf("Valor de x: %.10lf\n", x);
	// %.10lf -> imprimi 10 digitos apos o ponto
	// se for linux ou mac -> %Lf funciona
	// ja o windows tem a limitação de não funcionar
	printf("Valor de y: %.15Lf\n", y);
	
	// utilizando função do compilador para funcionar em windows
	// __mingw_printf("Valor de y: %.15Lf\n", y);
	// comentei pois to no arch

	printf("Tamanho de um double na memoria: %d bytes\n", sizeof x);
	printf("Tamanho de um long double na memoria: %d bytes\n", sizeof y);

	// double tem 8 bytes
	// long double tem 16 bytes
	// 8 bytes * 8 = 64 bits
	// 16 bytes * 8 = 128 bits

	return 0;
}
