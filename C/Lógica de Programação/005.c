// 5) Faça um programa que receba a temperatura média de cada mês do ano, armazenando-as em um
// vetor. Ao final, mostre a maior e a menor temperatura do ano e em que mês ocorreram (mostrar o
// mês por extenso: janeiro, fevereiro ...). Desconsidere empates.

#include <stdio.h>

int main(){

    char mes[12][10] = {
        "Janeiro",
        "Fevereiro",
        "Março",
        "Abril",
        "Maio",
        "Junho",
        "Julho",
        "Agosto",
        "Setembro",
        "Outubro",
        "Novembro",
        "Dezembro"
    };

    float temperatura[12];

    for(int x=0; x<12; x++){
        printf("\nInforme a temperatura média de %s: ", mes[x]);
        scanf("%f", &temperatura[x]);
    }

    float maior_temp = temperatura[0];
    float menor_temp = temperatura[0];

    for(int x=0; x<12; x++){
        if(temperatura[x] >= maior_temp){
            maior_temp = temperatura[x];
        }

        if(temperatura[x] <= menor_temp){
            menor_temp = temperatura[x];
        }
    }

    printf("\n\nMAIOR(ES) TEMPERATURA(S) DO ANO:\n");
    for(int x=0; x<12; x++){
        if(temperatura[x] == maior_temp){
            printf("\n%s -> %.2fº", mes[x], temperatura[x]);
        }
    }

    printf("\n\nMENOR(ES) TEMPERATURA(S) DO ANO:\n");
    for(int x=0; x<12; x++){
        if(temperatura[x] == menor_temp){
            printf("\n%s -> %.2fº", mes[x], temperatura[x]);
        }
    }

    printf("\n\n");

    return 0;
}