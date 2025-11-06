#include <stdio.h>
#include <stdlib.h>

/* Aula 28
	Operador de decremento = --
*/

int main(){
	int resultado, contador = 10

	// sinonimas
	// contador-- ou --contador
	// contador -= 1;
	// contador = contador - 1;
	
	// prefixo = resultado fica com o contador decrementado
	// resultado = --contador;
	// posfixo = resultado fica com o contador sem o decremento e logo apos o contador
	// ficara com o valor decrementado
	// resultado = contador--;
	
	// posfixo = decremento depois da variavel entao continua 10
	printf("Valor: %d\n", contador--);
	
	// prefixo = decremento antes da variavel entao fica 9
	// printf("Valor: %d\n, --contador);

	return 0;
}
