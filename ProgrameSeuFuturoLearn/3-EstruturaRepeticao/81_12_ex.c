#include <stdio.h>
#include <stdlib.h>

// Aula 81 - Exercicio de numero 12
// Para uma turma de 45 alunos, construa um programa que determine:
// a) A idade média dos alunos com menos de 1,70m de altura;
// b) A altura média dos alunos com mais de 20 anos.
// muito confuso ent precisei do chatgpt me da o resultado final para eu saber se
// estou certo, e o que eu errei no calculo foi só <= ao inves de < no for
// tive que ver o video para saber se precisava do printf e aparentemente sim
// mas eu deixei a config da idade e da altura para nn precisa fazer 45 vezes para
// testar
int main(){
    int i, idade = 0, idadeMedia = 0;
    float altura = 0, alturaMedia = 0;

    for(i = 0; i < 45; i++){
        //printf("Digite a idade e a altura do aluno: ");
        //scanf("%d%f", &idade, &altura);
        idade = 21;
        altura = 1.50;
        if(altura < 1.70){
            idadeMedia += idade;
        }
        if(idade > 20){
            alturaMedia += altura;
        }
    }

    // aqui eu errei batendo com a resolução do video, ele nao quer uma media baseada
    // em 45 pessoas, ele quer uma media baseado em quantos baixos tem e quantos
    // velhos tem, ou seja se tiver 10 baixinhos é para dividir idademedia /= 10
    // na resolução ele fez um variavel de acumulo para isso, eu nao fiz entao errei
    idadeMedia /= 45;
    alturaMedia /= 45;

    printf("\nIdade media dos alunos com menos de 1,70m de altura: %.2f\n", alturaMedia);
    printf("\nAltura media dos alunos com mais de 20 anos: %d\n", idadeMedia);

    return 0;
}

/* Resolução do video:
int main(){
    int i, idade, idadeBaixinhos = 0, quantIdadeBaix = 0, quantAlturaMaior20 = 0;
    float idadeMedia, alturaMedia, altura, alturaMais20 = 0, ;

    // começou com 1 e deu igual 45, eu fiz 0 e termina no 44, praticamente mesma coisa
    //
    for(i = 1; i <= 45; i++){
        printf("Digite sua idade e suaaltura em metros: ");
        scanf("%d%f", &idade, &altura);
        
        // solução da letra a
        if(altura < 1.7){
            idadeBaixinhos += idade;
            quantIdadeBaix++;
        }

        // solução da letra b
        if(idade > 20){
            alturaMais20 += altura;
            quantAlturaMaior20++;
        }
    }

    idadeMedia = (float)idadeBaixinhos / quantIdadeBaix;
    alturaMedia = alturaMais20 / quantAlturaMaior20;

    printf("Idade media dos alunos com menos de 1,70m de altura: %.2f\n", idadeMedia);
    printf("Altura media dos alunos com mais de 20 anos: %.2f\n", alturaMedia);

}
*/
