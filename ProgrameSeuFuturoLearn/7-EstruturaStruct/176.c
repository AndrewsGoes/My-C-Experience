#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Aula 176 - Como construir o tipo eletronico com typedef struct

typedef struct Eletronico {
    char tipo[100]; // Geladeira, Smartphone
    char marca[50]; // Consul, Apple
    char modelo[25]; // FBV2025
    char energia; // A, B, C, D
    char descricao[500]; // 137L, Frost Free, etc
    int quantidade; // 1 Geladeira, 2 Iphones
    int codigo;
} Eletronico;

void imprimirEletronico(Eletronico e){
    printf("\n\tTipo: %s\n", e.tipo);
    printf("\tMarca: %s\n", e.marca);
    printf("\tModelo: %s\n", e.modelo);
    printf("\tEnergia: %c\n", e.energia);
    printf("\tDescricao: %s\n", e.descricao);
    printf("\tQuantidade: %d\n", e.quantidade);
    printf("\tCodigo: %d\n\n", e.codigo);
}

Eletronico lerEletronico(){
    Eletronico e;
    printf("Digite o tipo: ");
    scanf(" %100[^\n]", &e.tipo);
    printf("Digite a marca: ");
    scanf(" %50[^\n]", &e.marca);
    printf("Digite o modelo: ");
    scanf(" %25[^\n]", &e.modelo);
    printf("Digite a ef. energetica(A,B,C,D,E,F): ");
    scanf(" %c", &e.energia);
    printf("Digite a descricao: ");
    scanf(" %500[^\n]", &e.descricao);
    printf("Digite a quantidade: ");
    scanf("%d", &e.quantidade);
    printf("Digite o codigo: ");
    scanf("%d", &e.codigo);
    return e;
}

int main(){
    int i;
    Eletronico eletronico;
    
    eletronico = lerEletronico();

    imprimirEletronico(eletronico);

    return 0;
}
