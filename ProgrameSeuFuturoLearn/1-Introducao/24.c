#include <stdio.h>
#include <stdlib.h>

/* Aula 24
	Operador matematicos para:
	Soma = +
	Subtração = -
	Multiplicação = *
	Divisão = /
*/

int main(){
	
	printf("\nSoma: %d\n", 10 + 20);
	printf("\nSubtração: %d\n", 10 - 20);
	printf("\nMultiplicação: %d\n", 10 * 20);

	// %d ou %f não funciona pois dividindo 2 inteiros
	// 10 / 20 = 0.5 mas não imprime pois é inteiro
	// para funcionar tem que ser 10.0 ou 20.0 ou 10.0 e 20.0
	// para o computador entender que é float
	printf("\nDivisão: %f\n", 10.0 / 20);

	return 0;
}
