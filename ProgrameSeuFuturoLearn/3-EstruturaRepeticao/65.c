#include <stdio.h>
#include <stdlib.h>

//	Aula 65: Estrutura de repetição = PARA(for) decrescente

int main(){
	int i = 10;

	printf("%d\n", i--);
	printf("%d\n", i--);
	printf("%d\n", i--);
	printf("%d\n", i--);
	printf("%d\n", i--);
	printf("%d\n", i--);
	printf("%d\n", i--);
	printf("%d\n", i--);
	printf("%d\n", i--);
	printf("%d\n", i--);
	printf("%d\n", i--);

	// para(condição de inicio; condição de parada; decremento)
	
	for(i = 10; i >= 0; i--){
		if(i == 0){
			printf("%d\n", i);	
		}else{
			printf("%d ", i);
		}
	}

	return 0;
}
