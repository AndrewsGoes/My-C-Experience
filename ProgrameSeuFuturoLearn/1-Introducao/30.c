#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

/* Aula 30
	Tabela ascii e acentuação
	char armazena 1 byte(8 bits) -> -128 até 127
	char unsigned 1 byte -> 0 até 255

	9 é o caractere de tabulação \t.
	10 é o caractere de nova linha \n (enter).
	65 é a letra A maiúscula, 66 é B maiuscula e 90 é Z maiuscula

	1ª = setelocale(LC_ALL, NULL);// padrão da linguagem C
	2ª = setelocale(LC_ALL, "");// padrão do sistema operacional
	3ª = setelocale(LC_ALL, "Portuguese");// portugues brasileiro

*/

int main(){
	// windows = bugado, linux = ok
	// printf("Coração\n");

	// char letra = 'f';
	
	// quando uso %d em um char ele mostra o valor ascii do caracter
	// f = 102, então %d de f é 102
	// printf("%d", letra);
	
	// se eu usa printf de caracter e passa um numero ascii tambem funciona
	// printf("%c\n", 102);

	// adicionado biblioteca locale.h
	// função locale.h -> setlocale();
	// LC_ALL -> substituir todas as configs existentes de localização(um override)
	// NULL -> nada, ou seja, configuração default
	// "" -> pode da problema se o sistema operacional for ingles e querer imprimir em portugues
	// "Portugues" -> forçar utilização do pt-br
	setlocale(LC_ALL, "Portuguese");

	// Testar para ver se ta usando a lingua portuguesa
	// arch ta bugado, mas no windows deve funcionar
	// obs: arch bugado pois ele não usa "portuguese" ele usa "pt_BR-UTF-8"
	printf("%s\n", setlocale(LC_ALL, ""));

	printf("Coração\n");

	return 0;
}
