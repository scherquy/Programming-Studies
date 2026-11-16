// 1) Faça um programa que preencha um vetor de inteiros de tamanho 10 pedindo valores ao usuário.
// Em seguida, calcule e salve num segundo vetor o quadrado de cada elemento do primeiro vetor. Por
// fim, imprima os dois vetores.


#include <stdio.h>
#include <math.h>   

int main(){

    int vet1[10], vet2[10];

    for(int x=0; x<10; x++){
        printf("\nInforme o valor da %dº posição do vetor: ", x+1);
        scanf("%d", &vet1[x]);
    }

    for(int y=0; y<10; y++){
        vet2[y] = pow(vet1[y], 2); 
    }

    printf("\nVetor 1: ");
    for(int x=0; x<10; x++){
        printf("%d ", vet1[x]);
    }

    printf("\nVetor 2: ");
    for(int y=0; y<10; y++){
        printf("%d ", vet2[y]);
    }

    printf("\n\n");

    return 0;
}