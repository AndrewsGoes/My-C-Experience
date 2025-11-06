#include <stdio.h>
#include <stdlib.h>

/*

	Aula 53 - Segundo Exercicio
	Escreva um programa em C que lê 5 números inteiros, um por vez. Conte quantos destes valores são negativos e quantos são positivos. Ao final, imprima na tela a quantidade de números negativos e positivos.

*/
// feito sem internet e video, cade voce for ou while loop :'(

int main(){
	// mudei o codigo por causa do video do lixo de memoria
	int a, b, c, d, e, positivos = 0, negativos = 0;

	printf("Digite 5 numeros inteiros: ");
	scanf("%d%d%d%d%d", &a, &b, &c, &d, &e);

	if(a < 0){
		++negativos;
	}
	if(b < 0){
		++negativos;
	}
	if(c < 0){
		++negativos;
	}
	if(d < 0){
		++negativos;
	}
	if(e < 0){
		++negativos;
	}

	if(a > 0){
		++positivos;
	}
	if(b > 0){
		++positivos;
	}
	if(c > 0){
		++positivos;
	}
	if(d > 0){
		++positivos;
	}
	if(e > 0){
		++positivos;
	}

	printf("\nPositivos: %d\nNegativos: %d\n", positivos, negativos);


	return 0;
}
/* Resolução do video:
int main(){
	// como nao definimos valores no positivos e negativos, pode ser que por ter usado
	// um programa antes ele pode pega o lixo de memoria desse outro programa e colocar
	// nesse gerando problemas
	// o dele ele otimizou deixando somente um valor, mas de resto nao tem muita diferença
	// int um, dois, tres, quatro, cinco, positivos = 0, negativos = 0;
	int valor, positivos = 0, negativos = 0;
	
	// primeira solução
	//printf("Digite o primeiro valor: ");
	//scanf("%d", &um);

	//printf("Digite o segundo valor: ");
	//scanf("%d", &dois);

	//printf("Digite o terceiro valor: ");
	//scanf("%d", &tres);

	//printf("Digite o quarto valor: ");
	//scanf("%d", &quatro);

	//printf("Digite o quinto vlaor: ");
	//scanf("%d", &cinco);
	
	// segunda solução
	printf("Digite o primeiro valor: ");
	scanf("%d", &valor);


	if(valor < 0)
		negativos++;// negativos += 1; negativos = negativos + 1;
	else
		positivos++;

	printf("Digite o segundo valor: ");
	scanf("%d", &valor);
	
	if(valor < 0)
		negativos++;
	else
		positivos++;

	printf("Digite o terceiro valor: ");
	scanf("%d", &valor);	

	if(valor < 0)
		negativos++;
	else
		positivos++;

	printf("Digite o quarto valor: ");
	scanf("%d", &valor);
	
	if(valor < 0)
		negativos++;
	else
		positivos++;

	printf("Digite o cinco valor: ");
	scanf("%d", &valor);

	if(valor < 0)
		negativos++;
	else
		positivos++;
	
	printf("\nPositivos: %d\nNegativos: %d\n", positivos, negativos);

	return 0;
}
*/
