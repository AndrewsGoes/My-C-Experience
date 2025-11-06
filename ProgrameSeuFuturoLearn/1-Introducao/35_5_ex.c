#include <stdio.h>
#include <stdlib.h>

// Aula 35 - Quinto exercicio
// Uma empresa contrata um encanador a R$ 45,00 por dia. Faça um programa que solicite o número de dias trabalhados pelo encanador e imprima a quantia líquida que deverá ser paga, sabendo que são descontados 8% para imposto de renda.
// finalizado, usei muito a logica do quarto exercicio, sem internet e sem ver o video
int main(){
	int preco = 45, dias;
	float imposto = 0.08, quantia;

	printf("Quantos dias sera preciso do encanador? ");
	scanf("%d", &dias);

	quantia = preco * dias;
	imposto = quantia * imposto;
	quantia = quantia - imposto;

	printf("Quantia liquida a ser paga: %.2f\n", quantia);

	return 0;
}

/* Resolução do video
	int main(){
		// utilizou float por que pode ser meio dia e nao um dia inteiro
		// botei o dinheiro em int, errei
		float dias, valorFinal, desconto;

		printf("Quantos dias trabalhados? ");
		scanf("%f", &dias);
		
		// ele utiliza 8/100 mas eu fiz parecido, só que ja coloquei direto 0.08
		// praticamente mesma coisa que o meu.
		valorFinal = dias * 45;
		desconto = valorFinal * 8/100;
		valorFinal = valorFinal - desconto;

		printf("A receber: R$%2.f\nDesconto R$%.2f\n", valorFinal);

		return 0;
	}
*/
