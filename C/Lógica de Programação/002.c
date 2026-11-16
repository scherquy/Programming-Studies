// 2) Faça um programa que some o conteúdo de dois vetores de tamanho 25 e armazene o resultado
// em um terceiro vetor. Imprima os três vetores na tela.

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){

    int vet1[25], vet2[25], vet3[25];

    srand(time(NULL));

    for(int x=0; x<25; x++){
        vet1[x] = 0 + (rand() % (100 - 0 + 1));
        vet2[x] = 0 + (rand() % (100 - 0 + 1));
        vet3[x] = vet1[x] + vet2[x];
    }

    printf("\nVetor 1: ");
    for(int x=0; x<25; x++){
        printf("%d ", vet1[x]);
    }

    printf("\n\nVetor 2: ");
    for(int x=0; x<25; x++){
        printf("%d ", vet2[x]);
    }

    printf("\n\nVetor 3: ");
    for(int x=0; x<25; x++){
        printf("%d ", vet3[x]);
    }

    printf("\n\n");

    return 0;
}