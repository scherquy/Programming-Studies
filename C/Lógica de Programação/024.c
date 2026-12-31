// 8. Leia a magnitude aparente de um astro (quanto menor, mais brilhante). Menor que 0: muito
// brilhante; de 0 a 6: visível a olho nu; acima de 6 até 10: binóculo; acima de 10: telescópio.

#include <stdio.h>

int main(){

    float magnitude = 0;

    printf("\nInforme a magnitude aparente do astro: ");
    scanf("%f", &magnitude);

    if(magnitude < 0){
        printf("\nAstro MUITO BRILHANTE\n\n");
    }

    else if(magnitude >= 0 && magnitude <= 6){
        printf("\nAstro VISÍVEL A OLHO NU\n\n");
    }

    else if(magnitude > 6 && magnitude <= 10){
        printf("\nAstro visível de BINÓCULO\n\n");
    }

    else{
        printf("\nAstro visível de TELESCÓPIO\n\n");
    }

    return 0;
}