// 6) Faça um programa que leia 10 números reais e os armazene em um vetor. Em seguida, leia um
// código inteiro e faça uma das ações abaixo:
// 0 – finaliza o programa;
// 1 – imprime o vetor na ordem do início ao fim;
// 2 – imprime o vetor na ordem inversa (do fim para o início).
// O programa deve funcionar até que o usuário digite 0 para finalizar.

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){

    int vet[10], vet_original[10], vet_inverso[10];
    int op = 0;

    srand(time(NULL));

    for(int x=0; x<10; x++){
        vet[x] = 1 + (rand() % (50 - 1 + 1));
    }

    do{
        printf(" ________________________________________________________");
        printf("\n%s %56s", "|", "|");
        printf("\n%s 0 - Finalizar programa %33s", "|", "|");
        printf("\n%s 1 - Imprimir vetor na ordem do início ao fim %11s", "|", "|");
        printf("\n%s 2 - Imprimir vetor na ordem inverso (do fim ao início) %s", "|", "|");
        printf("\n|________________________________________________________|");

        printf("\n\nEscolha uma opção: ");
        scanf("%d", &op);

        switch(op){
            case 1:
                printf("\nVetor: ");
                for(int x=0; x<10; x++){
                    vet_original[x] = vet[x];
                    printf("%d ", vet_original[x]);
                }
                printf("\n\n");
                break;

            case 2:
                for(int x=0; x<5; x++){
                    int aux;

                    aux = vet[x];
                    vet_inverso[x] = vet[9 - x];
                    vet_inverso[9 - x] = aux;
                }

                printf("\nVetor Inverso: ");
                for(int x=0; x<10; x++){
                    printf("%d ", vet_inverso[x]);
                }
                printf("\n\n");
                break;

            default:
                printf("\nOpção INVÁLIDA. Informe um valor válido.\n\n");
                break;
        }

    } while(op != 0);

    return 0;
}