#include <stdio.h>
#include <stdlib.h>

// Aula 90 - Exercicio de numero 20
// Uma rainha requisitou os serviços de um monge e disse-lhe que pagaria qualquer preço. O monge, necessitando de alimentos, indagou à rainha sobre o pagamento, se poderia ser feito com grãos de trigo dispostos em um tabuleiro de xadrez (que possui 64 casas), de tal forma que o primeiro quadro deveria conter apenas um grão e os quadros subsequentes, o dobro do quadro anterior. Crie um programa para calcular o total de grãos de trigo que o monge recebeu.

// ta bugado preciso ver o video para funcionar, tive que pergunta ao chatgpt
// mas ele nao me respondeu com clareza, vou deixa isso em standby
// ele coloca no video o que eu fazia na godot, que era da sempre
// um printf na variavel para saber o por que que tava dando bug
// printf e a melhor forma de descobri um bug
// long long int => %lld ou %lli
// long double => %Lf
// o meu tava parecido, mas bugou por que eu nao coloquei long long
// no somatorio pois eu so tinha feito o recebimento e nao o somatorio
// double e o que mais tem precisao nos computadores
// linux e mac -> funciona
// windows -> __mingw_printf();
int main(){
    int i; 
    long double recebimento = 1, somatorio = 0;

    for(i = 2; i <= 64; i++){
        recebimento *= 2;
        somatorio += recebimento;
    }

    printf("Total de graos que o monge recebeu: %.0Lf\n\n", somatorio);

    return 0;
}
