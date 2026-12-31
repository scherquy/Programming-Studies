// 9. Mostre a contagem de 10 até 0, indicando quais números são pares,
// e termine com a mensagem de lançamento.

#include <stdio.h>
#include <unistd.h>

int main(){

    printf("\n");
    for(int x=10; x>-1; x--){
        printf("%d\n", x);
        sleep(1);
    }

    printf("\nLançamento efetuado com sucesso\n\n");

    return 0;
}