#include <stdio.h>
#include <stdlib.h>

// Aula 66: Incremento diferente de 1

int main(){
    int i;
    
    // eu nao sabia que dava para por += no for
    // i++ = 100 vezes; i+=2 = 50 vezes; i+=5 = 10
    for(i = 1; i <= 100; i+=2){
        // i = i + 2
        printf("%d ", i);
    }

    // multiplos de cinco
    // for(i = 5; i <= 100; i+=5)

    return 0;
}
