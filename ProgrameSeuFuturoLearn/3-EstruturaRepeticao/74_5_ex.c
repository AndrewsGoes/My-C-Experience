#include <stdio.h>
#include <stdlib.h>

// Aula 74 - Quinto Exercicio
// 5) Faça um programa que leia as notas referentes às duas avaliações de um aluno. Calcule e imprima a média semestral. Faça com que o programa só aceite notas válidas (uma nota válida deve pertencer ao intervalo de 0 a 10). Cada nota deve ser validada separadamente.

// pesquisei na net só a formula, o que é deboa, agora o resto da ideia fui eu
// sem video ;)
// ele so colocou float ao inves de int, mas nao vou troca para deixar do
// jeito que eu fiz mesmo
int main(){
    int nota1, nota2, media;

    do{
        printf("Digite a primeira nota: ");
        scanf("%d", &nota1);
    }while(nota1 > 10 || nota1 < 0);

    do{
        printf("Digite a segunda nota: ");
        scanf("%d", &nota2);
    }while(nota2 > 10 || nota2 < 0);

    media = (nota1 + nota2) / 2;
    printf("Media das notas: %d\n", media);

    return 0;
}

/*  Resolução do video:
int main(){
    float nota1, nota2, media;

    do{
        printf("Digite a primeira nota: ");
        scanf("%f", nota1);
    }while(nota1 < 0 || nota1 > 10);

    do{
        printf("Digite a segunda nota: ");
        scanf("%f", nota2);
    }while(nota2 < 0 || nota2 > 10);

    media = (nota1 + nota2) / 2;
    
    printf("Nota final: %.2f\n", media);
}
*/
