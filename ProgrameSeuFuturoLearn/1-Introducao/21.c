#include <stdio.h>
#include <stdlib.h>

// aula 21 - tipo double
// %lf

int main(){

	// float = precisão simples
	// double = precisão dupla

	// não pode long float ou short float
	float x = 3.1415;
	
	double y = 3.141558019301293012912301230;

	printf("Tamanho de um float na memoria: %d bytes\n", sizeof x);
	printf("Tamanho de um double na memoria: %d bytes\n", sizeof y);
	// ou
	//printf("Tamanho de um float na memoria: %d bytes\n", sizeof(float));
	
	// double tem 8 bytes
	// 8 bytes * 8 = 64 bits

	return 0;
}
