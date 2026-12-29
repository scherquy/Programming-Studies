// Leia a quantidade de moedas e de piratas.
// Mostre quanto cada um recebe e quantas moedas sobram.

#include <stdio.h>

int main(){

    int qtd_piratas = 0;
    int qtd_moedas = 0;
    int resto = 0;
    int moedas_recebidas = 0;

    printf("\nInforme a quantidade de moedas: ");
    scanf("%d", &qtd_moedas);

    printf("Informe a quatidade de piratas: ");
    scanf("%d", &qtd_piratas);

    if(qtd_piratas > qtd_moedas){
        printf("\nBusquem mais moedas\n\n");
    }

    else if(qtd_piratas == 0 && qtd_piratas == 0){
        printf("\nSem piratas e sem moedas\n\n");
    }
    
    else{
        resto = qtd_moedas % qtd_piratas;

        moedas_recebidas = (qtd_moedas - resto) / qtd_piratas;

        printf("\n%d moeda(s) para cada pirata, sobra(m) %d moeda(s)\n\n", moedas_recebidas, resto);
    }

    return 0;
}