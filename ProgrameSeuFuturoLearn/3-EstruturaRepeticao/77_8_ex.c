#include <stdio.h>
#include <stdlib.h>

// Aula 77 - Oitavo exercicio
// Escreva um programa em C que funcione como uma calculadora. O programa deve apresentar um menu ao usuário da seguinte forma:
/*
1 – Somar
2 – Subtrair
3 – Multiplicar
4 – Dividir
0 – Sair
Uma estrutura do tipo switch deve ser utilizada para realizar cada operação em um case. Após a escolha da operação, dois valores devem ser pedidos ao usuário para realizar a operação escolhida. Se a operação escolhida for a 4 o dividendo não pode ser zero, um novo valor deve ser solicitado. O programa deve funcionar até que o usuário escolha a opção 0 (opção de saída).*/

// terminei sem ver video sem ver na internet, se eu pudesse usar array eu deixava
// de forma mais otimizada, mas vo fazer do jeito certo por enquanto
int main(){
    int opcao, valor1, valor2, resultado;
    
    do{
        valor1 = 0;
        valor2 = 0;
        opcao = 0;
        resultado = 0;
        printf("\t\nCalculadora, Digite uma das seguintes opcoes:\n1 - Somar\n2 - Subtrair\n3 - Multiplicar\n4 - Dividir\n0 - Sair\n");
        scanf("%d", &opcao);
        switch(opcao){
            case 0:
                printf("Saindo...\n");
                break;
            case 1:
                printf("\nDigite dois valores a serem somados: ");
                scanf("%d%d", &valor1, &valor2);
                resultado = valor1 + valor2;
                printf("\nA soma dos numeros e: %d\n", resultado);
                break;
            case 2:
                printf("\nDigite dois valores a serem subtraidos: ");
                scanf("%d%d", &valor1, &valor2);
                resultado = valor1 - valor2;
                printf("\nA subtracao dos numeros e: %d\n", resultado);
                break;
            case 3:
                printf("\nDigite dois valores a serem multiplicados: ");
                scanf("%d%d", &valor1, &valor2);
                resultado = valor1 * valor2;
                printf("\nA multiplicacao dos numeros e: %d\n", resultado);
                break;
            case 4:
                printf("\nDigite dois valores a serem divididos(menos 0): ");
                scanf("%d%d", &valor1, &valor2);
                while(valor1 == 0 || valor2 == 0){
                    printf("\nNao pode dividir por zero, Digite dois valores validos: ");
                    scanf("%d%d", &valor1, &valor2);
                }
                resultado = valor1 / valor2;
                printf("\nA divisao dos numeros e: %d\n", resultado);
                break;
            default:
                printf("\nOpcao incorreta\n\n");
        }
    }while(opcao != 0);

    return 0;
}

/* Resolução do video:
// esse e tao complexo que nao teria como ser igual, mas o dele ele colocou os dois valores no inicio e so fez a multiplicação, o meu ficou maior e mais expressivo, nao quer dizer que é ruim só que é diferente mesmo :)
int main(){
    int opcao, num1, num2;
    
    do{
        printf("\n1 - Soma\n2- Subtracao\n3 - Multiplicacao\n4 - Divisao\n0 - Sair\n\n");
        scanf("%d", &opcao);
    
        if(opcao > 0 && opcao < 5){
            printf("Digite dois valores: ");
            scanf("%d%d", &num1, &num2);
        }

        switch(opcao){
            case 0:
                printf("Saindo...\n");
                break;
            case 1:
                printf("Soma: %d\n", num1 + num2);
                break;
            case 2:
                printf("Subtracao: %d\n", num1 - num2);
                break;
            case 3:
                printf("Multiplicacao: %d\n", num1 * num2);
                break;
            case 4:
                while(num2 == 0){
                    printf("Nao existe divisao por zero!\nDigite outro valor: ");
                    scanf("%d", &num2);
                }
                printf("Divisao: %d\n", num1 / num2);
                break;
            default:
                printf("Opcao invalida.\nDigite outra opcao: ");
        }

    }while(opcao != 0);
}
*/
