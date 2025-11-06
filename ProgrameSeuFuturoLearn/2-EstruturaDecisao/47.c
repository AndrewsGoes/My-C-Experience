#include <stdio.h>
#include <stdlib.h>

/*

   Aula 47: Operador logico e (&)
   TABELA VERDADE: a b  a & b
   		   V V    V
		   V F    F
		   F V    F
		   F F    F
*/

int main(){
	int idade;
	char sexo;

	printf("Digite seu sexo (f ou m) e sua idade: ");
	scanf("%c%d", &sexo, &idade);

	// exemplo aninhado
	/*
	if(sexo == 'm'){
		if(idade == 18){
			printf("Alistamento obrigatorio\n");
		}else{
			printf("Dispensado\n");
		}
	}else{
		printf("Dispensado\n");
	}
	*/
	// exemplo usando &&
	if(sexo == 'm' && idade == 18){
		printf("Alistamento obrigatorio\n");
	}else{
		printf("Dispensado\n");
	}

	return 0;
}
