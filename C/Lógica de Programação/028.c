// 13. Leia a altura e desenhe a pirâmide com laços aninhados.

#include <stdio.h>

int main(){

    int altura = 0;
    int contador = 1;

    printf("\nInforme a altura da pirâmide: ");
    scanf("%d", &altura);

    for(int x=0; x<altura; x++){
        for(int espaco=0; espaco < altura-x-1; espaco++){
            printf(" ");
        }

        for(int y=0; y<contador; y++){
            printf("*");
        }
        printf("\n");
        contador += 2;
    }

    printf("\n");

    return 0;
}