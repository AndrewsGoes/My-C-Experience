#include <stdio.h>
#include <stdlib.h>

// Aula 76 - Setimo Exercicio
// 7) Leia um valor inteiro N e apresente o quadrado de cada valor par de 1 até N.

// eu nao sei se fiz do melhor jeito, mas terminei o exercicio e é isso que importa
// sem internet, sem video
int main(){
    int i, N;

    printf("Digite o valor de N: ");
    scanf("%d", &N);

    for(i = 1; i <= N; i++){
        if(i % 2 == 0){
            printf("%d ", i * i);
        }
    }

    return 0;
}

/* Resolução do video:
// ele reforça a ideia que for e quando sabe o inicio e o fim e o while ou do while e quando voce sabe o inicio mas nao sabe o fim
// o que ele fez foi mais otimizado mas eu lembro de ter feito isso na agitação
// depois que eu compreendi e parei de fazer isso, mesmo assim fiz certo pelo menos
int main(){
    int i, n;

    printf("Digite um valor inteiro: ");
    scanf("%d", &n);

    // ele começou em 2 por que e o primeiro par que começa, se começa em 1 voce faz uma ação atoa, e ele tambem colocou i+=2 por que é par, então é mais otimizado por que nao tem if
    for(i = 2; i <= n; i+=2){
        printf("%d ", i * i);
    }
    printf("\n\n");
    }

}
*/
