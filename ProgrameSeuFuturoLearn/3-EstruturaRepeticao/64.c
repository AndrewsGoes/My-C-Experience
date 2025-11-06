#include <stdio.h>
#include <stdlib.h>

//	Aula 64: Estrutura de repetição = PARA(for)

int main(){
	int i = 0;

	printf("%d\n", i++);
	printf("%d\n", i++);
	printf("%d\n", i++);
	printf("%d\n", i++);
	printf("%d\n", i++);
	printf("%d\n", i++);
	printf("%d\n", i++);
	printf("%d\n", i++);
	printf("%d\n", i++);
	printf("%d\n", i++);
	printf("%d\n", i++);

	// para(condição de inicio; condição de parada; incremento)
	
	for(i = 0; i <= 10 ; i++){
		// fiz um teste para ver se quando for ir pula linha e funcionou :)
		if(i == 10){
			printf("%d\n", i);	
		}else{
			printf("%d ", i);
		}
	}

	return 0;
}
