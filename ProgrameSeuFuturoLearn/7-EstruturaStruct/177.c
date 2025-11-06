#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <time.h>

// Aula 177 - Desafio hard -> Criar um campo minado
// StandyBy project 05-11-2025

#define tamCampo 10

int matCampo[tamCampo][tamCampo] = {0}, matPlayerCampo[tamCampo][tamCampo] = {0}, bomba = 10;

void sortearBombas(){
    int i, j;
    for(i = 0; i < tamCampo; i++){
        for(j = 0; j < tamCampo; j++){
            matCampo[i][j] = rand() % bomba + 1;
            if(matCampo[i][j] != bomba){
                matCampo[i][j] = 0;
            }
        }
    }
}

void definirProximidade(){
    int i, j;
    for(i = 0; i < tamCampo; i++){
        for(j = 0; j < tamCampo; j++){
            if(matCampo[i][j] == bomba){
                if(matCampo[i - 1][j] != bomba){
                    matCampo[i - 1][j] += 1;
                }
                if(matCampo[i][j - 1] != bomba){
                    matCampo[i][j - 1] += 1;
                }
                if(matCampo[i + 1][j] != bomba){
                    matCampo[i + 1][j] += 1;
                }
                if(matCampo[i][j + 1] != bomba){
                    matCampo[i][j + 1] += 1;
                }
            }
        }
    }
}

void imprimirCampo(){
    int i, j;
    printf("\n\t    ");
    for(i = 0; i < tamCampo; i++){
        printf("| %d ", i);
        if(i == tamCampo - 1){
            printf("|");
        }
    }

    printf("\n\t---------------------------------------------\n");
    for(i = 0; i < tamCampo; i++){
        printf("\t %d  ", i);
        for(j = 0; j < tamCampo; j++){
            if(matPlayerCampo[i][j] == 1){
                printf("| %d ", matCampo[i][j]);
            }else{
                printf("|   ");
            }
            if(j == tamCampo - 1){
                printf("|");
            }
        }
        printf("\n\t---------------------------------------------\n");
    }
}

int main(){
    int inicio, playerInput[1];

    // Setup
    setlocale(LC_ALL, "Portuguese");
    srand(time(NULL));

    // Boas vindas
    printf("\tBem vindo ao jogo Campo Minado\n\tDigite Y para começar\n");
    scanf("%c", &inicio);
    if(inicio != 'Y' && inicio != 'y'){
        printf("\nFinalizando programa...\n");
    }else{
        printf("\n\t\t     Campo Minado\n");
        
        sortearBombas();
        definirProximidade();
        imprimirCampo();
        
        printf("Digite a linha e coluna onde deseja descobri o valor: ");
        scanf("%d%d", &playerInput[0], &playerInput[1]);
        
        
    }
    return 0;
}
