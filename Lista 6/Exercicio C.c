#include <stdio.h>

int geracao_coelho(int n){
    if(n == 0 || n == 1){
        return 1;
    }
    else{
        return geracao_coelho(n-1) + geracao_coelho(n-2);
    }
}

int main(){
    
    int n;

    scanf("%d", &n);

    int resultado = geracao_coelho(n);

    printf("%d\n", resultado);


    return 0;
}