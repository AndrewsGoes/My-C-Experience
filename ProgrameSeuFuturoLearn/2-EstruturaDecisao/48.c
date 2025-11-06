#include <stdio.h>
#include <stdlib.h>

/*

	Aula 48: Operador lógico ou => ||
	TABELA VERDADE a b  a | b
		       V V    V
		       V F    V
		       F V    V
		       F F    F

*/

int main(){
	int idade;
	
	printf("Digite sua idade: ");
	scanf("%d", &idade);

	// Estrutura aninhada
	/*
	if(idade <= 5){
		printf("Tem direito a gratuidade\n");
	}else{
		if(idade >= 60){
			printf("Tem direito a gratuidade\n");
		}else{
			printf("Nao tem direito a gratuidade\n");
		}
	}
	*/
	// Estrutura usando ||
	// usando o ou(||) nunca dara as duas variaveis verdade
	// por que nao tem como alguem ter 5 anos e 60 anos ao mesmo tempo
	// ou é um ou outro
	if(idade <= 5 || idade >= 60){
		printf("Tem direito a gratuidade\n");
	}else{
		printf("Nao tem direito a gratuidade\n");
	}

	return 0;
}
