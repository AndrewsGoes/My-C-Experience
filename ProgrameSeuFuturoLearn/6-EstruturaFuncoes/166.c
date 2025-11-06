#include <stdio.h>
#include <stdlib.h>

// Aula 166 - Remake Jogo da Velha
// X | O | X
// O | X | X
// O | O | X

// FIXME: lembre-se de fazer outro jogo da velha quando souber mais de C

int matI[3][3];

int printVelha(char matC[3][3], int reset){
    int i, j;
    printf(" 0   1   2\n");
    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            if(reset == 1){
                matI[i][j] = 0;
            }
            
            if(matI[i][j] == 0){
                matC[i][j] = ' ';
            }else if(matI[i][j] == 1){
                matC[i][j] = 'O';
            }else{
                matC[i][j] = 'X';
            }

            if(j == 2){
                printf(" %c   %d", matC[i][j], i);   
            }else{
                printf(" %c |", matC[i][j]);
            }
        }
        printf("\n-----------\n");
    }
}

int checkVelha(){
    int i, j, res1 = 0, res2 = 0, velha = 0, empate = 0;
    
    for(i = 0; i < 3; i++){
        res1 = 0;
        res2 = 0;
        for(j = 0; j < 3; j++){
            if(matI[i][j] == 1){
                res1 += 1;
                if(res1 == 3){
                    velha = 1;
                }
            }
            if(matI[i][j] == 2){
                res2 += 1;
                if(res2 == 3){
                    velha = 1;
                }
            }
        }
    }
    res1 = 0;
    res2 = 0;

    for(i = 0; i < 3; i++){
        res1 = 0;
        res2 = 0;
        for(j = 0; j < 3; j++){
            if(matI[j][i] == 1){
                res1 += 1;
                if(res1 == 3){
                    velha = 1;
                }
            }
            if(matI[j][i] == 2){
                res2 += 1;
                if(res2 == 3){
                    velha = 1;
                }
            }
        }
    }
    res1 = 0;
    res2 = 0;

    for(i = 0; i < 3; i++){
        if(matI[i][i] == 1){
            res1 += 1;
            if(res1 == 3){
                velha = 1;
            }
        }
        if(matI[i][i] == 2){
            res2 += 1;
            if(res2 == 3){
                velha = 1;
            }
        }
    }
    res1 = 0;
    res2 = 0;

    for(i = 0; i < 3; i++){
        if(matI[i][3 - 1 - i] == 1){
            res1 += 1;
            if(res1 == 3){
                velha = 1;
            }
        }
        if(matI[i][3 - 1 - i] == 2){
            res2 += 1;
            if(res2 == 3){
                velha = 1;
            }
        }
    }
    res1 = 0;
    res2 = 0;

    for(i = 0; i < 3; i++){
        for(j = 0; j < 3; j++){
            if(matI[i][j] != 0){
                empate += 1;
            }
        }
    }

    if(empate == 9){
        velha = 2;
    }

    return velha;
}

int main(){
    int playerInput[1], vez = 1, player1 = 0, player2 = 0, res = 0, iniReset = 1;
    char ini, fim, matC[3][3];

    // Começo do jogo
    printf("\n\tBem vindo ao jogo da velha!\n\n");
    printf("\n\tComeçar? (Y/N)\n");
    scanf("%c", &ini);
    while(ini != 'N' && ini != 'n'){
        do{
            // Resetar e imprimir o tabuleiro
            if(iniReset != 0){
                printVelha(matC, 1);
                iniReset = 0;
            }else{
                printVelha(matC, 0);
            }

            // Definindo qual jogador vai jogar
            if(vez){
                printf("Jogador 1, Escolha a linha e a coluna onde vai posicionar o O: ");
                scanf("%d%d", &playerInput[0], &playerInput[1]);
                while(playerInput[0] > 3 || playerInput[0] < 0 || playerInput[1] > 3 || playerInput[1] < 0 || matI[playerInput[0]][playerInput[1]] > 0){ 
                    printf("Jogador 1, Escolha uma linha ou coluna valida para por o O: ");
                    scanf("%d%d", &playerInput[0], &playerInput[1]);
                }
                matI[playerInput[0]][playerInput[1]] = 1;
            }else{
                printf("Jogador 2, Escolha a linha e a coluna onde vai posicionar o X: ");
                scanf("%d%d", &playerInput[0], &playerInput[1]);
                while(playerInput[0] > 3 || playerInput[0] < 0 || playerInput[1] > 3 || playerInput[1] < 0 || matI[playerInput[0]][playerInput[1]] > 0){ 
                    printf("Jogador 2, Escolha uma linha ou coluna valida para por o X: ");
                    scanf("%d%d", &playerInput[0], &playerInput[1]);
                }
                matI[playerInput[0]][playerInput[1]] = 2;            
            }

            // Definindo a vez
            if(vez){
                vez--;
            }else{
                vez++;
            }

            // Checando se alguem venceu
            res = checkVelha();
            if(res == 1){
                printVelha(matC, 0);
                printf("Parabens Jogador %d, voce venceu!\n", vez + 1);
                if(vez){
                    player2 += 1;
                }else{
                    player1 += 1;
                }
                printf("\nPontuacao:\nJogador1: %d\nJogador2: %d\n", player1, player2);
                fim = 0;
            }else if(res == 2){
                printf("Empate, ninguem recebe pontos\n");
                fim = 0;
            }else{
                fim = 1;
            }
        }while(fim);
        // Jogar denovo?
        iniReset = 1;
        printf("\nDeseja jogar novamente? (Y/N)");
        scanf(" %c", &ini);
        printf("\n\n");
    }
    return 0;
}
