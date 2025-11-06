#include <stdio.h>
#include <stdlib.h>

/* Aula 26
	Operador de resto de divisão %
*/

int main(){
	
	int a = 10, b = 20;

	// 10 / 20 r = 10
	// 20 / 10 r = 0
	// 7 / 20 r = 7

	printf("Resto da divisao inteira: %d\n", a % b);
	printf("Resto da divisao inteira: %d\n", b % a);
	printf("Resto da divisao inteira: %d\n", 7 % 20);
	
	// com o resto da para saber se o numero é impar ou par
	// todo numero dividido por 2 de resto 0 -> par
	// todo numero dividido por 2 de resto 1 -> impar
	printf("Resto da divisao inteira %d\n", b % 2);

	return 0;
}
