#include <stdio.h>
#include <stdlib.h>

// Aula 34 - Quarto exercicio
// Escreva um programa que leia um valor de despesa de restaurante, o valor da gorjeta (em porcentagem) e o número de pessoas para dividir a conta. Imprima o valor que cada um deve pagar. Assuma que a conta será dividida igualmente.

// eu acho que ta certo, mas eu tive que ver na internet como funciona o calculo
// de porcentagem pois eu nao sabia de jeito nenhum
int main(){
	int despesa, pessoas, valor;
	float gorjeta;

	printf("Digite a despesa, gorjeta, e pessoas na mesa: ");

	scanf("%d%f%d", &despesa, &gorjeta, &pessoas);

	printf("Despesa: %d\nGorjeta: %.0f\nPessoas: %d\n", despesa, gorjeta, pessoas);
	// calculo errado
	gorjeta = gorjeta / 100;
	gorjeta = despesa * gorjeta;
	valor = despesa - gorjeta;
	valor = valor / pessoas;

	printf("\nCada um deve pagar: %d\n", valor);

	return 0;
}

/* resolução do video
	int main(){
		// numPessoas = numero de pessoas(nome representativo)
		// despesa é float pois é dinheiro, errei isso no meu
		// valor total tambem em float, errei isso tambem
		// nao coloquei valor por pessoa, errei.
		int numPessoas;
		float valorDespesa, gorjeta, valorTotal, valorPorPessoa;
	
		printf("Digite o valor da conta, da gorjeta e a quantidade de pessoas: ");
		scanf("%f%f%d", &valorDespesa, &gorjeta, &numPessoas);
		// ele fez totalmente diferente, mas acho que o meu funciona parecido
		valorTotal = valorDespesa * gorjeta/100 + valorDespesa;
		valorPorPessoa = valorTotal / numPessoas;
		printf("Cada um ira pagar R$%.2f\n", valorPorPessoa);

		return 0;
	}
*/
