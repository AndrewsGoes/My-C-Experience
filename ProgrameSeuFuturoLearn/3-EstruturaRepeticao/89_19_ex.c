#include <stdio.h>
#include <stdlib.h>

// Aula 88 - Exercicio de numero 19
/* Escreva um programa para ler as coordenadas (X,Y) de uma quantidade indeterminada de pontos no sistema cartesiano. Para cada ponto escrever o quadrante a que ele pertence. O algoritmo será encerrado quando pelo menos uma das coordenadas for NULA (nesta situação sem escrever mensagem alguma).
Exemplo de entrada:
2 2
3 -2
-8 -1
-7 1
0 2

Exemplo de saída:
primeiro quadrante
quarto quadrante
terceiro quadrante
segundo quadrante
*/
// vi um video para saber o que é quadrante, aprendi e coloquei a logica
// na pratica, sem ver o video do exercicio e vi na internet o que é quadrante
// fiz igual do video, porem nn botei um if para detectar os 0 ai
// ele imprime quarto quadrante, vou concerta
int main(){
    float x = 0, y = 0;

    do{
        printf("Digite a coordenada: ");
        scanf("%f%f", &x, &y);
        if(x != 0 && y != 0){
            if(x > 0 && y > 0){
                printf("Primeiro Quadrante | ");
            }else if(x < 0 && y > 0){
                printf("Segundo Quadrante | ");
            }else if(x < 0 && y < 0){
                printf("Terceiro Quadrante | ");
            }else{
                printf("Quarto Quadrante | ");
            }

            printf("%.3f %.3f\n", x, y);
        }
    }while(x != 0 && y != 0);

    return 0;
}
