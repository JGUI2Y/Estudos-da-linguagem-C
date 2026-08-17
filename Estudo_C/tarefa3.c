#include <stdio.h>
int main(){
    int a;
    printf("Digite um número par ");
    scanf(" %d", &a);
    while(a % 2 != 0){
        printf("Digite um número par de vdd ");
        scanf(" %d", &a);
    }
 printf("É par. ");
 return 0;
}

