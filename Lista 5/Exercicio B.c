#include <stdio.h>

int esquema(int n){
    if(n < 3){
        return 0;
    }
    else{
        int garrafa_ganhada = n / 3;
        int nova_vazia = n % 3 + garrafa_ganhada;

        if(nova_vazia == 2){
            return garrafa_ganhada + 1;
        }

        return garrafa_ganhada + esquema(nova_vazia);
    }

}

int main(){

    int n;  

    while(1){

        scanf("%d", &n);

        if(n == 0){
            break;
        }

        int cheias = esquema(n);

        printf("%d\n", cheias);
    }

    return 0;
}