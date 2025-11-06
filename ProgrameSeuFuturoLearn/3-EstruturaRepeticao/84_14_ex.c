#include <stdio.h>
#include <stdlib.h>

// Aula 83 - Exercicio de numero 14
// Faça um programa que calcule a média de salários de uma empresa, pedindo ao usuário a quantidade de funcionários e o salário de cada funcionário. Ao final, o programa deve imprimir a média dos salários informados, o salário mais alto e o salário mais baixo.

// acho que ta pronto, fiz sem ver video sem internet
// so entrei no calculamedia.com.br para descobri se a media tava certa
// buguei bastante no salarioBaixo mas consegui resolver fazendo um if
// inicial para pega os primeiros valores e depois compara-los(mesmo que fique
// menos otimizado)
int main(){
    // a diferença do meu codigo para o dele e que eu pego o primeiro valor dentro
    // do for, e um pouco mal otimizado pois ficaria um if morto ali dentro mas
    // funciona, e tambem por que comecei com 1 e a verificao do while e 2
    // o resto é igual, entao eu fiz do meu jeito mas ficou certo
    int funcionarios = 1, i;
    float salario = 0.0, salarioAlto = 0.0, salarioBaixo = 0.0, salarioMedia = 0.0;

    printf("\nDigite a quantidade de funcionarios da sua empresa: ");
    scanf("%d", &funcionarios);
    
    while(funcionarios < 2){
        printf("\nValor incorreto, por favor digite novamente a quantidade de funcionarios na sua empresa: ");
        scanf("%d", &funcionarios);
    }

    for(i = 1; i <= funcionarios; i++){
        printf("\nDigite o salario do funcionario %d: ", i);
        scanf("%f", &salario);

        while(salario <= 0){
            printf("\nValor invalido, digite novamente o salario do funcionar %d: ", i);
            scanf("%f", &salario);
        }

        if(i == 1){
            salarioAlto = salario;
            salarioBaixo = salario;
            salarioMedia = salario;
        }

        if(salario > salarioAlto){
            salarioAlto = salario;
        }
        if(salario < salarioBaixo){
            salarioBaixo = salario;
        }

        salarioMedia += salario;
    }

    salarioMedia /= funcionarios;

    printf("\nMedia salarial: %.4f\nSalario mais alto: %.4f\nSalario mais baixo: %.4f\n\n", salarioMedia, salarioAlto, salarioBaixo);

    return 0;
}

/*  Resolução do video:
int main(){
    int quantidade, i;
    float salario, totalSalarios = 0, salarioMaior = 0, salarioMenor = 99999;

    do{
        printf("Quantos funcionarios a empresa possui? ");
        scanf("%d", &quantidade);
    while(quantidade < 0);

    for(i = 1; i <= quantidade; i++){
        printf("%d salario: ", i);
        scanf("%f", &salario);

        totalSalarios += salario;

        if(salarioMenor > salario){
            salarioMenor = salario;
        }
        if(salarioMaior < salario){
            salarioMaior = salario;
        }
    printf("Salario medio R$%.2f\n", totalSalarios/quantidade);
    printf("Maior salario: R$%.2f\n", salarioMaior);
    printf("Menor salario: R$%.2f\n", salarioMenor);

    }
}
*/
