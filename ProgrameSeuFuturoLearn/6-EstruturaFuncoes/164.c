#include <stdio.h>
#include <stdlib.h>

// Aula 164: Faça um procedimento recursivo para converter um numero decimal n
// para sua forma binaria

// nunca ia descobrir kkkk mas muito interessante
void dec_to_bin(int dec){
    if(dec == 0){
        printf("%d", dec);
    }else{
        dec_to_bin(dec / 2);
        printf("%d", dec % 2);
    }

}

int main(){
    int n = 10;
    
    printf("Decimal: %d\n", dec);
    dec_to_bin(n);

    return 0;
}
