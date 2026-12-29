// 14) Faça um programa que imprima na tela apenas os valores abaixo da diagonal principal de uma matriz 4 x 4.

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){

    int matriz[4][4];

    srand(time(NULL));

    printf("\n");
    for(int l=0; l<4; l++){
        for(int c=0; c<4; c++){
            matriz[l][c] = 10 + (rand() % 90);
            printf("%d ", matriz[l][c]);
        }
        printf("\n");
    }

    printf("\n");
    for(int l=0; l<4; l++){
        for(int c=0; c<4; c++){
            if(l > c){
                printf("%d ", matriz[l][c]);
            }
            else{
                printf("00 ");
            }
        }
        printf("\n");
    }

    printf("\n");

    return 0;
}