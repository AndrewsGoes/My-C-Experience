#include <stdio.h>
#include <stdlib.h>

/* Aula 25
	Conversão de tipos
*/

int main(){
	
	int a = 10, b = 20;
	float pi = 3.1415;

	printf("Soma: %d\n", a + b);
	printf("Subtração: %d\n", a - b);
	printf("Multiplicação: %d\n", a * b);
	// conversão -> (tipo)x | onde x é variavel utilizada
	// converter int para float é ok pois funciona a divisão
	// mas converter float para int perde a parte real(depois do ponto)
	a = (int)pi;
	printf("Pi: %d\n", a);
	a = 10;

	printf("Divisão: %f\n", (float)a / (float)b);

	return 0;
}
