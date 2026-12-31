// 11. Leia um inteiro positivo. Se for par, divida por 2;
// se for ímpar, faça 3n + 1. Repita até chegar em 1 e conte os passos.

#include <stdio.h>
#include <unistd.h>

int main(){
    
    int valor = 0;
    int passos = 0;

    do{
        printf("\nInforme um valor inteiro e positivo: ");
        scanf("%d", &valor);
    } while(valor < 0);

    printf("\n\nPASSOS: %d ", valor);
    fflush(stdout);
    sleep(1);

    do{
        if(valor % 2 == 0){
            valor /= 2;
        }

        else{
            valor = (3 * valor) + (1);
        }
        printf("%d ", valor);

        passos++;
        fflush(stdout);
        sleep(1);

    } while(valor != 1);

    printf("(%d passos)\n\n", passos);

    return 0;
}