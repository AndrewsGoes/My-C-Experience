#include <stdio.h>
#include <stdlib.h>

// Aula 114 - Exercicio de numero 14
/* 4) Uma pequena loja de artesanato possui apenas um vendedor e comercializa 10 tipos de objetos diferentes. O vendedor recebe um salário de R$1100,00 acrescido de 5% do valor total de suas vendas. O valor unitário dos objetos deve ser informado e armazenado em um vetor; a quantidade vendida de cada objeto deve ficar em outro vetor, mas na mesma posição. Crie um programa que receba os preços e as quantidades vendidas, armazenando-os em seus respectivos vetores. Depois, determine e mostre:
a) A quantidade vendida, valor unitário e valor total de cada objeto. Ao final, deverão ser mostrados o valor total das vendas e o valor da comissão que será paga ao vendedor.
b) O valor do objeto mais vendido e sua posição no vetor (em caso de empates mostre todos empatados).
*/

// terminei, quebrei a cabeça com o empate dos vetores, mas o resto foi bem tranquilo
// demorei so uns 3 dias para fazer kkk(tava relaxando no final de semena)
int main(){
    int i, uniVendida[10] = {0}; // uniMaisVendidaVet[10]
    float uniObjeto[10] = {0}, valorObjeto[10] = {0}, vendas, comissao, uniMaisVendidoValor;
    
    // na resolução ele usou so um printf e um scanf.
    for(i = 0; i < 10; i++){
        printf("Informe o preço do produto unitario %d: ", i);
        scanf("%f", &uniObjeto[i]);
        printf("Informe a quantidade vendida do produto %d: ", i);
        scanf("%d", &uniVendida[i]);
    }

    // letra a
    for(i = 0; i < 10; i++){
        valorObjeto[i] = uniObjeto[i] * uniVendida[i];
        vendas += valorObjeto[i];
        printf("-- Produto %d --", i);
        printf("\nQuantidade vendida: %d\n", uniVendida[i]);
        printf("Valor unitario: %.2f R$\nValor total: %.2f R$\n\n", uniObjeto[i], valorObjeto[i]);
    }
    comissao = vendas * 0.05;
    printf("Valor total das vendas: %.2f R$\nComissao do vendedor: %.2f R$\n\n", vendas, comissao);
    
    // letra b
    // aqui eu errei um pequeno detalhe, eu dediquei pelo valor e nao
    // pela quantidade e o enunciando pediu o mais vendido, entao a
    // quantidade e mais importante
    /*
    for(i = 0; i < 10; i++){
        if(uniMaisVendidoValor <= valorObjeto[i]){
            uniMaisVendidoValor = valorObjeto[i];
            uniMaisVendidoVet[i] = 1;
        }
    }
    */
    for(i = 0; i < 10; i++){
        if(uniObjeto[i] > uniMaisVendidoValor){
            uniMaisVendidoValor = uniObjeto[i];
        }
    }

    // ele fez bem melhor do que eu fiz, mas o meu funciona kk
    // ele fez um for para saber se a variavel quantidade e igual o mais
    // vendido -> if(quantidade == maisVendido);
    /*
    printf("Valor do objeto mais vendido: %.2f\n\n", uniMaisVendidoValor);
    printf("Vetor(vetores) do objeto(s) mais vendido: ");
    for(i = 0; i < 10; i++){
        if(uniMaisVendidoVet[i] == 1){
          printf("%d ", i);
        }
    }
    */
    for(i = 0; i < 10; i++){
        if(uniObjeto[i] == uniMaisVendidoValor){
            printf("Posicao do vetor: %d\nValor %.2f R$\n", i, uniObjeto[i]);
        }
    }

    printf("\n\n");

    return 0;
}
