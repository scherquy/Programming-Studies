// 10) Dadas duas matrizes A e B 3 x 3, faça um programa para calcular a soma das matrizes e salvar
// em uma matriz C. Imprima as três matrizes.

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){

    int A[3][3] = {0}, B[3][3] = {0}, C[3][3] = {0};

    srand(time(NULL));

    for(int l=0; l<3; l++){
        for(int c=0; c<3; c++){
            A[l][c] = 10 + (rand() % 90);
        }
    }

    for(int l=0; l<3; l++){
        for(int c=0; c<3; c++){
            B[l][c] = 10 + (rand() % 90);
        }
    }

    for(int l=0; l<3; l++){
        for(int c=0; c<3; c++){
            C[l][c] = A[l][c] + B[l][c];
        }
    }

    printf("\n\nMatriz A 3x3:\n\n");
    for(int l=0; l<3; l++){
        for(int c=0; c<3; c++){
            printf("%d ", A[l][c]);
        }
        printf("\n");
    }

    printf("\n\nMatriz B 3x3:\n\n");
    for(int l=0; l<3; l++){
        for(int c=0; c<3; c++){
            printf("%d ", B[l][c]);
        }
        printf("\n");
    }

    printf("\n\nMatriz C 3x3:\n\n");
    for(int l=0; l<3; l++){
        for(int c=0; c<3; c++){
            printf("%d ", C[l][c]);
        }
        printf("\n");
    }

    printf("\n");

    return 0;
}