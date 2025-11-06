#include <stdio.h>
#include <stdlib.h>

/*

   Aula 56 - Quinto Exercicio
	O IMC (Índice de Massa Corporal), pode ser calculado dividindo-se o peso da pessoa (em kg) pela altura (h em metros) elevada ao quadrado (IMC= m/h²). Escreva um programa que leia o peso e a altura de uma pessoa, calcule e mostre o IMC e a faixa em que o indivíduo se enquadra de cordo com a tabela abaixo:

          IMC                                                                  Interpretação
Menor que 18,5                                                      Abaixo do peso
Entre 18,5 e menor que 25                                   Peso normal
Entre 25 e menor que 30                                      Sobrepeso
Entre 30 e menor que 35                                      Obesidade grau 1
Entre 35 e menor que 40                                      Obesidade grau 2
Maior ou igual a 40                                                Obesidade grau 3	

*/
// vi na internet o calculo, eu nao tinha entendido por que eu fazendo * 2 nao tava indo
// ai que eu percebi que é elevado, então é multiplicado por ele mesmo
// nao vi o video mas to meio triste que vi na internet, para de ver andrews
int main(){
	float peso, altura, imc;
	
	printf("Calculador de IMC, por favor, digite seu peso e sua altura: ");
	scanf("%f%f", &peso, &altura);

	imc = peso / (altura * altura);
	
	printf("Calculo do IMC: %.2f\n", imc);
	
	if(imc < 18.5){
		printf("Voce esta abaixo do peso\n");
	}else if(imc >= 18.5 && imc < 25.0){
		printf("Voce esta com o peso normal\n");
	}else if(imc >= 25.0 && imc < 30.0){
		printf("Voce esta com sobrepeso\n");
	}else if(imc >= 30.0 && imc < 35.0){
		printf("Voce esta com obsedidade grau 1\n");
	}else if(imc >= 35.0 && imc < 40.0){
		printf("Voce esta com obsesidade grau 2\n");
	}else{
		printf("Voce esta com obsesidade grau 3\n");
	}

	return 0;
}

/* Resolução do video:
int main(){
	// igualzim o meu, só nao usa chaves que eu prefiro :)
	float massa, altura, imc;

	printf("Digite seu peso (em kg) e sua altura (em metros): ");
	scanf("%f%f", &massa, &altura);
	
	imc = massa / (altura * altura);

	if(imc < 18.5)
		printf("IMC: %f\tAbaixo do peso\n", imc);
	else if(imc >= 18.5 && imc < 25.0)
		printf("IMC: %f\tPeso normal\n", imc);
	else if(imc >= 25.0 && imc < 30.0)
		printf("IMC: %f\tSobrepeso\n", imc);
	else if(imc >= 30.0 && imc < 35.0)
		printf("IMC: %f\tObesidade grau 1\n", imc);
	else if(imc >= 35.0 && imc < 40.0)
		printf("IMC: %f\tObesidade grau 2\n", imc);
	else
		printf("IMC: %f\tObesidade grau 3\n", imc);

	return 0;
}
*/
