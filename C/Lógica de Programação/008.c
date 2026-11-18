// 8) Faça um programa que calcule e imprima a soma de todos os elementos de uma matriz 5 x 7.

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){

    int matriz[5][7], soma_matriz = 0;

    srand(time(NULL));

    for(int l=0; l<5; l++){
        for(int c=0; c<7; c++){
            matriz[l][c] = 10 + (rand() % 90);

            soma_matriz += matriz[l][c];
        }
    }

    printf("\nMatriz 5 x 7:\n\n");
    for(int l=0; l<5; l++){
        for (int c=0; c<7; c++){
            printf("%d ", matriz[l][c]);
        }
        printf("\n");
    }

    printf("\nSoma de todos elementos da matriz: %d\n\n", soma_matriz);

    return 0;
}