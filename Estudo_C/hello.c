#include <stdio.h>
int main(){
    int ano;
    float valor, total, taxa;
    printf("Digite o ano do carro. ");
    scanf("%d", &ano);
    printf("Digite o valor do carro. ");
    scanf("%f", &valor);

    if(ano<2020){
        taxa = valor * 0.01;
        total = valor * 1.01;
        printf("o valor da taxa é:%.2f\n", taxa);
        printf("O valor total será:%.2f\n ", total);
    }

    else{
        taxa = valor * 0.015;
        total = valor * 1.015;
        printf("o valor da taxa é:%.2f\n", taxa);
        printf("Ovalor total será:%.2f\n", total);
        
    }
    printf("O ano do carro é:%d\n", ano);
    printf("O valor de fábrica do carro é:%.2f\n", valor);
    return 0;
}
