// 11) Faça um programa que imprima na tela a diagonal principal de uma matriz 5 x 5.

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){

    int matriz[5][5] = {0};

    srand(time(NULL));

    for(int l=0; l<5; l++){
        for(int c=0; c<5; c++){
            matriz[l][c] = 10 + (rand() % 90);
        }
    }

    printf("\nMatriz 5x5:\n");
    for(int l=0; l<5; l++){
        for(int c=0; c<5; c++){
            printf("%d ", matriz[l][c]);
        }
        printf("\n");
    }

    printf("\nDiagonal Principal da Matriz 5x5:\n");
    for(int l=0; l<5; l++){
        for(int c=0; c<5; c++){
            if(l == c){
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