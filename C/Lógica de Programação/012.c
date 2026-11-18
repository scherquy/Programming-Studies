// 12) Faça um programa que imprima na tela a diagonal secundária de uma matriz 7 x 7.

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){

    int matriz[7][7] = {0};

    srand(time(NULL));

    for(int l=0; l<7; l++){
        for(int c=0; c<7; c++){
            matriz[l][c] = 10 + (rand() % 90);
        }
    }

    printf("\nMatriz 7x7:\n");
    for(int l=0; l<7; l++){
        for(int c=0; c<7; c++){
            printf("%d ", matriz[l][c]);
        }
        printf("\n");
    }

    printf("\nDiagonal Secundária da Matriz 7x7:\n");
    for(int l=0; l<7; l++){
        for(int c=0; c<7; c++){
            if((l + c) == 7 - 1){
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