#include <stdio.h>
#include <stdlib.h>

// aula 3 - por que nao usar system("pause")

int main(){
	printf("Testando system pause\n");
	// system("pause") só funciona no Windows
	//system("pause");
	
	// Replica o system pause mas funcionando em todos os sistemas
	printf("\nPressione qualquer tecla para finalizar.");
	getchar();

	return 0;
}
