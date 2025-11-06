#include <stdio.h>
#include <stdlib.h>

// Aula 71 - Segundo Exercicio
/*
2) Escreva um programa que repita a leitura de uma senha até que ela seja válida. Para cada leitura de senha incorreta informada, escrever a mensagem “Senha Invalida”. Quando a senha for informada corretamente deve ser impressa a mensagem “Acesso Permitido” e o programa deve ser encerrado. Considere que a senha correta é o valor 123456.
*/
// sem video sem internet 3-5 min terminei rapido
// praticament igual os dois, acertei!
// eu sou um genio, ele tinha colado no while a senha 123456 sem variavel
// mas depois ele falou que uma boa pratica e coloca na variavel e eu fiz
// isso, genio!
int main(){
    int senhaOriginal = 123456, senhaUsuario;

    printf("Informe a senha: ");
    scanf("%d", &senhaUsuario);

    while(senhaUsuario != senhaOriginal){
        printf("Senha Invalida, Tente novamente: ");
        scanf("%d", &senhaUsuario);
    }

    printf("Acesso permitido\n");

    return 0;
}

/* Resolução do video
int main(){
    int senha, senhaValida = 123456;

    printf("Digite sua senha: ");
    scanf("%d", &senha);

    while(senha != senhaValida){
        printf("Senha invalida!\n\nDigite sua senha: ");
        scanf("%d", &senha);
    }

    printf("Acesso Permitido\n");
}
*/
