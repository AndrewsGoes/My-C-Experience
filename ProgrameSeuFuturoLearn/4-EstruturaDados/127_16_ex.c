#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

// Aula 127 - Exercicio numero 16
// Very hard -> faça o jogo da velha, imprima o resultado e pergunte se deseja jogar novamente
// esse aqui vou ate da meu melhor e fazer o locale

// tirei um dia inteiro para fazer isso, e ficou bom! estou satisfeito com o resultado
int main(){
    char sair, fim, matChar[3][3];
    int i, j, player1 = 0, player2 = 0, playerInput[1], ganhou = 0, empate = 0, vez = 0, somaPlayer1 = 0, somaPlayer2 = 0, matInt[3][3] = {0};

    setlocale(LC_ALL, "Portuguese");

    printf("-----\t-----\t-----\t-----\n");
    printf("Bem vindo ao jogo da velha!\n");
    printf("-----\t-----\t-----\t-----\n\n");
    printf("Pressione qualquer botão para começar\n");
    printf("Ou pressione \"Q\" para sair\n\n");
    sair = getchar();

    if(sair == 'Q' || sair == 'q'){
        printf("Saindo do jogo...\n\n");
    }else{
        do{
            // Resetando o jogo da velha
            printf("L = Linha   C = Coluna\n\n");
            printf("  L0L1L2\n\n");
            for(i = 0; i < 3; i++){
                printf("C%d ", i);
                for(j = 0; j < 3; j++){
                    matInt[i][j] = 0;
                    matChar[i][j] = '0';
                    ganhou = 0;
                    printf("%c ", matChar[i][j]);
                }
                printf("\n");
            }
            do{
                // Definindo a vez
                do{
                    if(vez == 0){
                        printf("\nJogador 1, escolha a coluna e a linha onde deseja colocar o \"O\"(digite 0 a 2, sem o caracter): ");
                        scanf("%d%d", &playerInput[0], &playerInput[1]);
                    }else{
                        printf("\nJogador 2, escolha a coluna e a linha onde deseja colocar o \"X\"(digite 0 a 2, sem o caracter): ");
                        scanf("%d%d", &playerInput[0], &playerInput[1]);
                    }
                }while(playerInput[0] > 3 || playerInput[0] < 0 || playerInput[1] > 3 || playerInput[1] < 0);
                // Numero ja preenchido
                while(matInt[playerInput[0]][playerInput[1]] == 1 || matInt[playerInput[0]][playerInput[1]] == 2){
                    if(vez == 0){
                        printf("\nJogador 1, essa coluna e linha ja foi preenchida, escolha outra linha e coluna(digite 0 a 2): ");
                        scanf("%d%d", &playerInput[0], &playerInput[1]);
                    }else{
                        printf("\nJogador 2, essa coluna e linha ja foi preenchida, escolha outra linha e coluna(digite 0 a 2): ");
                        scanf("%d%d", &playerInput[0], &playerInput[1]);
                    }
                }

                printf("\n");

                // Definindo a entrada do jogador
                if(vez == 0){
                    matInt[playerInput[0]][playerInput[1]] = 1;
                }else{
                    matInt[playerInput[0]][playerInput[1]] = 2;
                }
                // Desenhando no terminal o resultado do jogo da velha
                printf("  L0L1L2\n\n");
                for(i = 0; i < 3; i++){
                    printf("C%d ", i);
                    for(j = 0; j < 3; j++){
                        if(matInt[i][j] == 0){
                            matChar[i][j] = '0';
                        }else if(matInt[i][j] == 1){
                            matChar[i][j] = 'O';
                        }else{
                            matChar[i][j] = 'X';
                        }
                        printf("%c ", matChar[i][j]);
                    }
                    printf("\n");
                }

                // Resetando empate
                empate = 0;

                // Definindo as operações matematicas para saber se o jogador ganhou
                // Diagonal Principal
                somaPlayer1 = 0;
                somaPlayer2 = 0;
                for(i = 0; i < 3; i++){
                    if(matInt[i][i] == 1){
                        somaPlayer1 += 1;
                    }
                    if(matInt[i][i] == 2){
                        somaPlayer2 += 1;
                    }
                }
                if(somaPlayer1 == 3 || somaPlayer2 == 3){
                    printf("Diagonal Principal");
                    ganhou = 1;
                }

                // Diagonal Secundaria
                somaPlayer1 = 0;
                somaPlayer2 = 0;
                for(i = 0; i < 3; i++){
                    if(matInt[i][3 - 1 - i] == 1){
                        somaPlayer1 += 1;
                    }
                    if(matInt[i][3 - 1 - i] == 2){
                        somaPlayer2 += 1;
                    }
                }
                if(somaPlayer1 == 3 || somaPlayer2 == 3){
                    printf("Diagonal Secundaria");
                    ganhou = 1;
                }

                // Colunas e Linhas
                somaPlayer1 = 0;
                somaPlayer2 = 0;
                for(i = 0; i < 3; i++){
                    somaPlayer1 = 0;
                    somaPlayer2 = 0;
                    for(j = 0; j < 3; j++){
                        if(matInt[i][j] == 1){
                            somaPlayer1 += 1;  
                        }
                        if(matInt[i][j] == 2){
                            somaPlayer2 += 1;
                        }
                    }
                    if(somaPlayer1 == 3 || somaPlayer2 == 3){
                        ganhou = 1;
                    }
                }

                for(j = 0; j < 3; j++){
                    somaPlayer1 = 0;
                    somaPlayer2 = 0;
                    for(i = 0; i < 3; i++){
                        if(matInt[i][j] == 1){
                            somaPlayer1 += 1;
                        }
                        if(matInt[i][j] == 2){
                            somaPlayer2 += 1;
                        }
                    }
                    if(somaPlayer1 == 3 || somaPlayer2 == 3){
                        ganhou = 1;
                    }
                }

                // Empate
                for(i = 0; i < 3; i++){
                    for(j = 0; j < 3; j++){
                        if(matInt[i][j] != 0){
                            empate += 1;
                        }
                    }
                }

                // Passar a vez
                if(vez != 0){
                    vez = 0;
                }else{
                    vez = 1;
                }

                if(empate == 9){
                    ganhou = 1;
                }

            }while(ganhou == 0);
            // Definindo quem ganhou baseado na vez ou se foi empate
            if(empate != 9){
                if(vez != 0){
                    player1 += 1;
                    printf("Jogador 1 Ganhou! Parabens!\n");
                }else{
                    player2 += 1;
                    printf("Jogador 2 Ganhou! Parabens!\n");
                }
            }else{
                printf("Empate! Ninguem recebe pontos\n");
            }

            // Pontuação
            printf("Pontuação:\nJogador 1: %d\nJogador 2: %d\n\n", player1, player2);
            printf("Jogar novamente? Pressione Y\nCaso não queira, digite qualquer letra\n\n");
            scanf(" %c", &fim);

        }while(fim == 'Y' || fim == 'y');
    }

    return 0;
}
