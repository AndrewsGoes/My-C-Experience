#include <stdio.h>
#include <stdlib.h>

/*
	Aula 26
	Operador de incremento = ++
*/

int main(){
	
	int resultado, contador = 10;
	
	//contador++;
	// sinonimas
	// contador += 1;
	// contador = contador + 1;

	// se atribuição for um ++ posfixo, o resultado continua 10 mas o contador fica 11
	// para o resultado ter 11 teria que fazer denovo a atribuição pois o posfixo
	// nao funcionou na atribuição
	// resultado = contador++;
	
	// se atribuição for um ++ prefixo, o resultado fica 11 por que o contador
	// ja fez atribuição com o incremento
	resutado = ++contador;

	// prefixo ++ = incrementa +1 e depois pega a o valor da variavel = 11
	// posfixo ++ = pega o valor da variavel e depois incrementa +1 = 10
	// printf("Valor: %d\n", contador++);
	printf("Valor: %d\n", resultado);

	return 0;
}
