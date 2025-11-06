#include <stdio.h>
#include <stdlib.h>

/*

	Aula 58 - Setimo Exercicio
	Faça um programa que peça ao usuário um caractere e diga se é uma vogal ou uma consoante.

*/
// sem video sem internet, só pesquisei na internet o que e consoante
int main(){
	char caracter;

	printf("Digite uma letra minuscula: ");
	scanf("%c", &caracter);

	if(caracter == 'a' || caracter == 'e' || caracter == 'i' || caracter == 'o' || caracter == 'u'){
		printf("Letra digitada: \"%c\" e uma vogal\n", caracter);
	}else{
		printf("Letra digitada: \"%c\" e uma cosoante\n", caracter);
	}


	return 0;
}

/*	Resolução do video:
int main(){
	// praticamente mesma coisa
	char letra;

	printf("Digite um caracter: ");
	scanf("%c", &letra);
	
	// ele levou importancia para os maiusculo, ja eu nao :)
	// a, e, i, o, u, A, E, I, O, U
	if(letra == 'a' || letra == 'A' || letra == 'e' || letra == 'E' || letra == 'i' 
	|| letra == 'I' || letra == o || letra == 'O' || letra == 'u' || letra == 'U'){
		printf("\tVogal\n");
	}else{
		printf("\tConsoante\n");
	}
}
*/
