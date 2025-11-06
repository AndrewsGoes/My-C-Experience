#include <stdio.h>
#include <stdlib.h>

// Aula 37 - Setimo Exercicio
// Faça um programa para ler do teclado uma quantidade de segundos e imprimir na tela a conversão para horas, minutos e segundos.
// Exemplo:
// Entrada: 3672
// Saída: 1:1:12

// pesquisei na internet o calculo, tentei fazer do meu jeito kk
// pelo que eu entendi, resto 60 é uma limitação no calculo que retorna sempre entre 0 e 59
// pois se o resto é 0 não tem como calcular
// minutos / 60 por que 60 segundos é igual 1 minutos e o resto 60 é para limitar
// horas / 3600 por que 60 minutos é igual 1 hora que seria 3600 segundos e o resto 60 para limitar
int main(){
	int horas, minutos, segundos;

	printf("Digite os segundos: ");
	scanf("%d", &segundos);
	
	horas = segundos / 3600 % 60;
	minutos = segundos / 60 % 60;
	segundos = segundos % 60;

	printf("%d:%d:%d", horas, minutos, segundos);

	return 0;
}

/* Resolução do video:
	int main(){
		// nos videos ele fomenta que devemos fazer no papel antes de realiza no
		// computador, se houver dificuldade. Tentarei fazer isso para diminuir
		// as buscas na internet nas proximas vezes
		// ele simplificou o resto para usa ela em todas ao inves do que eu fiz
		// que coloquei 60 em tudo
		int segundos, h, m, s, resto;
		
		printf("Digite uma quantidade de segundos: ");
		scanf("%d", &segundos);
		// 3672 segundos
		h = segundos / 3600;
		// feito de forma diferente, mas o meu funciona igual
		// ele tirou 3600 do 3672 segundos e colocou 72 segundos na variavel resto
		resto = segundos % 3600;
		m = resto / 60;
		s = resto % 60;
		printf("%d:%d:%d\n", h, m, s);

		return 0;
	}
*/
