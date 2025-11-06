#include <stdio.h>
#include <stdlib.h>
#include <string.h>
// Criar um programa que leia uma lista de vendas e gere um relatório com informações resumidas
// unico bug: nao sei limpa string kkk, mas eu entreguei para eles e gostei do desafio
// eu literalmente cheguei da igreja, liguei o pc e fiz tryhard por 2 horas e meia e to feliz com o resultado :)

int main(){
    int i = 0, j = 1, k = 0, numProduto, numProdutoTotal = 0, quantProduto[10] = {0}, opcao, fim;
    float precoProduto[10] = {0}, precoVendaTotal[10] = {0}, precoVendaTotalTodas = 0, precoProdutoCaro = 0, precoProdutoBarato = 99999, mediaProduto = 0;
    char nomeProduto[20][10] = {0}, nomeProdutoCaro[20], nomeProdutoBarato[20];

    do{
        do{
            printf("Digite o numero que corresponde as opcoes:\n1 - Cadastrar Produtos(maximo 10 produtos)\n2 - Relatorio Final\n0 - Sair\n");
            scanf("%d", &opcao);
        }while(opcao < 0 || opcao > 2);

        switch(opcao){
            case 0:
                fim = 0;
            case 1:
                printf("Quantos produtos deseja cadastrar?\n");
                scanf("%d", &numProduto);
                for(i = 0; i < numProduto; i++){
                    printf("Digite o nome do produto %d(ate 20 letras): ", j);
                    scanf(" %20[^\n]", nomeProduto[j - 1]);
                    printf("Digite a quantidade vendida do produto %d: ", j);
                    scanf("%d", &quantProduto[j - 1]);
                    printf("Digite o preco unitario do produto %d: ", j);
                    scanf("%f", &precoProduto[j - 1]);
                    printf("Produto %d cadastrado com sucesso!\n", j);
                    j++;
                }
                numProdutoTotal += numProduto;
                fim = 2;
                break;
            case 2:
                if(numProdutoTotal != 0){
                    for(i = 0; i < numProdutoTotal; i++){
                        precoVendaTotal[i] = precoProduto[i] * quantProduto[i];
                        if(precoVendaTotal[i] > precoProdutoCaro){
                            strcpy(nomeProdutoCaro, nomeProduto[i]);
                            precoProdutoCaro = precoVendaTotal[i];
                        }
                        if(precoVendaTotal[i] < precoProdutoBarato){ 
                            strcpy(nomeProdutoBarato, nomeProduto[i]);
                            precoProdutoBarato = precoVendaTotal[i];'
                        }
                        precoVendaTotalTodas += precoVendaTotal[i];
                        printf("%d. Produto: %s | Qtd: %d | Preco: R$ %.2f | Total: R$ %.2f\n", i + 1, nomeProduto[i], quantProduto[i], precoProduto[i], precoVendaTotal[i]);
                    }
                    printf("\nResumo:\n");
                    printf("Total das vendas: %.2f\n", precoVendaTotalTodas);
                    printf("Produto mais caro: %s (R$ %.2f)\n", nomeProdutoCaro, precoProdutoCaro);
                    printf("Produto mais barato: %s (R$ %.2f)\n", nomeProdutoBarato, precoProdutoBarato);
                    mediaProduto = precoVendaTotalTodas / numProdutoTotal;
                    printf("Media de valor por venda: R$ %.2f\n", mediaProduto);
                }else{
                    printf("Nenhum produto registrado\n");
                }
                fim = 1;
                break;
        }
        if(fim == 1){
            printf("Digite 0 para sair, ou qualquer outro numero para continuar: ");
            scanf("%d", &fim);
        }
    }while(fim);

    return 0;
}
