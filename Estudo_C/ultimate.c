#include <stdio.h>
float mm (int m){
    float conversao;
    return conversao = m * 1000;
}
float cm (int m){
    float conversao;
    return conversao = m * 100;
}
float dm (int m){
    float conversao;
    return conversao = m * 10;
}
float dam (int m){
    float conversao;
    return conversao = m / 10;
}
float hm (int m){
    float conversao;
    return conversao = m / 100;
}
float km (int m){
    float conversao;
    return conversao = m / 1000;
}

void menu(){
    printf("Digite o número de acordo com a medida que você quer converter:\n");
    printf("1-Metros para Milímetros\n");
    printf("2-Metros para Centímetros\n");
    printf("3-Metros para Decímetros\n");
    printf("4-Metros para Decâmetros\n");
    printf("5-Metros para Hectômetros\n");
    printf("6-Metros para Quilômetro\n");
    
}

void menuerror(){
    printf("Digite um número válido:\n");
    printf("1-Metros para Milímetros\n");
    printf("2-Metros para Centímetros\n");
    printf("3-Metros para Decímetros\n");
    printf("4-Metros para Decâmetros\n");
    printf("5-Metros para Hectômetros\n");
    printf("6-Metros para Quilômetro\n");
    
}

int main(){
    int escolha;
    float metros, resultado;
    int continuar = 1;
    while (continuar ==1){
        menu();
    printf("Escolha:");
    scanf(" %d", &escolha);
    while (escolha <1 || escolha > 5){
        menuerror();
        scanf(" %d", &escolha);
    }
    printf("Digite quantos metros irão ser convertidos.");
    scanf(" %f", &metros);
    while (metros <=0){
        printf("Digite um número válido.");
        scanf(" %f", &metros);
    }
    
    if(escolha ==1){
       resultado= mm (metros);
       printf("A conversão deu:%2.fmm\n", resultado);
    }

    if(escolha ==2){
       resultado = cm (metros);
       printf("A conversão deu:%2.fcm\n", resultado);
    }

    if(escolha ==3){
       resultado = dm (metros);
       printf("A conversão deu:%2.fdm\n", resultado);
    }

    if(escolha ==4){
       resultado = dam (metros);
       printf("A conversão deu:%2.fdam\n", resultado);
    }

    if(escolha ==5){
       resultado = hm (metros);
       printf("A conversão deu:%2.fhm\n", resultado);
    }

    if(escolha ==6){
       resultado = km (metros);
       printf("A conversão deu:%2.fkm\n", resultado);
    }

    printf("Deseja fazer outro cálculo? digite 1-Sim, 2-Não.\n");
    scanf(" %d", &continuar);
    }
    
    printf("Programa finalizado.");
    return 0;
}   