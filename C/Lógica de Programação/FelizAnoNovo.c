#include <stdio.h>
#include <unistd.h>

int main(){

    for(int x=10; x>0; x--){
        printf("\n%d", x);
        sleep(1);
    }

    fflush(stdout);
    sleep(1);
    printf("\n\nFeliz Ano Novo / Happy New Year\n\n");

    return 0;
}