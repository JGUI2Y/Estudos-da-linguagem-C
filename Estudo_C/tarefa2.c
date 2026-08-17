#include <stdio.h>
int main(){
  float peso, pesoid, altura, diferenca;
  char genero;
  printf("Digite o seu peso");
  scanf(" %f", &peso);
  printf("Digite a sua altura em m");
  scanf(" %f", &altura);
  printf("Digite o seu genero. (Digite H ou M)");
  scanf(" %c", &genero);

 if(genero == 'H'){
    pesoid = (72.7 * altura - 58);
    diferenca = peso - pesoid;
    if((diferenca > 0.01) && (peso > pesoid)){
        printf("Tu nao ta no peso ideal e voce é gordao.");
    }

    else if((diferenca < 0.01) && (peso < pesoid)){
        printf("Tu nao ta no peso ideal e voce é o puro osso.");
    }
    else{
        printf("Tu é fera");
    }
}
 else{
    pesoid = 62.1 * altura - 44.7;
    diferenca = peso - pesoid;
    if((diferenca > 0.01) && (peso > pesoid)){
        printf("Tu nao ta no peso ideal e voce é gordao.");
    }

    else if((diferenca < 0.01) && (peso < pesoid)){
        printf("Tu nao ta no peso ideal e voce é o puro osso.");
    }
    else{
        printf("Tu é fera");
    }
 }
 return 0;
}