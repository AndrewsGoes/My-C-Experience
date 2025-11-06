#include <stdio.h>
#include <stdlib.h>

// Aula 116 - Exercicio de numero 6
/* Faça um programa que leia 10 números reais e os armazene em um vetor. Em seguida, leia um código inteiro e faça uma das ações abaixo:
0 – finaliza o programa;
1 – imprime o vetor na ordem do início ao fim;
2 – imprime o vetor na ordem inversa (do fim para o início).
O programa deve funcionar até que o usuário digite 0 para finalizar.
*/

// easy-peasy
// fiz muito proximo do igual, mas ele usou o do depois e eu usei antes pro usuario
// pode digitar o numero varias vezes
int main(){
    int i, j;
    float vet[10];
    
    // botei o "do" aqui
    //do{
        for(i = 0; i < 10; i++){
            printf("Digite o valor do vetor na posicao %d: ", i);
            scanf("%f", &vet[i]);
        }
    do{
        printf("\n\n0 - Sair\n1 - Vetor inicio ao fim\n2 - Vetor fim para o inicio\n");
        scanf("%d", &j);
        printf("\n");
        // if(j != 0){}
        switch(j){
            case 0:
                printf("Saindo...\n");
                break;
            case 1:
                for(i = 0; i < 10; i++){
                    printf("%.2f ", vet[i]);
                }
                printf("\n");
                break;
            case 2:
                for(i = 9; i >= 0; i--){
                    printf("%.2f ", vet[i]);
                }
                printf("\n");
                break;
            default:
                printf("Opcao invalida\n");
                break;
        }
    }while(j != 0);

    return 0;
}
