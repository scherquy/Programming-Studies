// 7) Faça um programa para ordenar um vetor com 100 números inteiros. Imprima o vetor antes e
// após a ordenação.

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){

    int vetor[100];
    int aux;

    srand(time(NULL));

    for(int x=0; x<100; x++){
        vetor[x] = 1 + (rand() % 100);
    }

    printf("\n\nVetor: ");
    for(int x=0; x<100; x++){
        printf("%d ", vetor[x]);
    }

    for(int y=0; y<100; y++){
        for(int x=0; x<99; x++){
            if(vetor[x] > vetor[x+1]){
                aux = vetor[x];
                vetor[x] = vetor[x+1];
                vetor[x+1] = aux;
            }
        }
    }

    printf("\n\nVetor ordenado: ");
    for(int x=0; x<100; x++){
        printf("%d ", vetor[x]);
    }

    printf("\n\n");

    return 0;
}