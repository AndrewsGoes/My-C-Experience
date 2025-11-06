#include <stdio.h>
#include <stdlib.h>

/*

	Aula 61 e 62 - Nono Exercicio
	Um usuário deseja um programa onde possa escolher que tipo de média deseja calcular a partir de três notas. Faça um programa que leia as notas e o tipo da média escolhida pelo usuário e calcule a apresente a média:
Opções:
• ‘a’ - Aritmética.
• ‘p’ - Ponderada (pesos: 3,3,4).

*/
// pesquisei na internet pois nao faço minima ideia do que é media aritmetica e ponderada
// mesmo se eu tentasse me esforça pra saber, se eu nao pesquisa-se eu nunca descobriria
// eu só entrei em um site para descobri se eu estava correto e busquei a formula e tentei
// adaptar
// nao vi o video, foi um pouco dificil pois nunca fiz media na vida
int main(){
	char opcao;
	float a, b, c, resultado;

	printf("Digite o tipo de media que deseja\nOpcoes:\n\'a\' - Aritmetica\n\'p\' - Ponderada\n");
	scanf("%c", &opcao);
	
	// codigo modificado:
	if(opcao == 'a' || opcao == 'A' || opcao == 'p' || opcao == 'P'){

	printf("Digite tres notas para definir sua media: ");
	scanf("%f%f%f", &a, &b, &c);
	
	// na aula 62 ele falou certo, no meu codigo ele so vai fala opcao incorreta depois
	// que digita os numeros e isso e meio que errado, o certo ja era para mostra
	// opcao incorreta antes.
	switch(opcao){
		case 'a':
		case 'A':
			resultado = (a + b + c) / 3;
			printf("Valores: \"%.2f\" \"%.2f\" \"%.2f\"\nMedia Aritmetica: %.2f\n", a, b, c, resultado);
			break;
		case 'p':
		case 'P':
			resultado = a * 3 + b * 3 + c * 4;
			resultado = resultado / 10;
			printf("Valores: \"%.2f\" \"%.2f\" \"%.2f\"\nMedia Ponderada: %.2f\n", a, b, c, resultado);
			break;
		default:
			// desnecessario mas vou deixar
			printf("Opcao incorreta\n");
	}
	}else{
		printf("Opcao incorreta\n");
	}
	return 0;
}
/* Resolução do video
int main(){
	// limpa o buffer do teclado se nao vai gerar lixo de memoria
	// mesma coisa, acertei!
	float nota1, nota2, nota3;
	char escolha;

	printf("Qual a media deseja?:\na - aritmetica\np - ponderada\n");
	scanf("%c", &escolha);
	
	if(escolha == 'a' || escolha == 'p'){
		printf("Digite as tres notas: ");
		scanf("%f%f%f", &nota1, &nota2, &nota3);
	}
	// ele usou if ao inves de switch
	// pode tira as chaves se for um if else com uma linha, mas se tiver mais uma linha
	// é obrigado a botar as chaves
	if(escolha == 'a')
		printf("Media aritmetica: %.2f\n", (nota1 + nota2 + nota3) / 3);	
	else
		if(esolha == 'p')
			printf("Media ponderada: %.2f\n", (nota1 * 3 + nota2 * 3 + nota3 * 4) / 10);
		else
			printf("\nOpcao invalida!!!\n");
	}
*/
