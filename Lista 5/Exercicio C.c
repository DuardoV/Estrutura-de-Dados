#include <stdio.h>

int encontrar_m(int n, int m){
    if(n == m){
        return 1;
    }
    if( n % 3 || n < m){
        return 0;
    }
    else{
        return encontrar_m(n/3, m) || encontrar_m((2*n)/3, m);
    }
}

int main(){
    int t, i, n, m;

    scanf("%d", &t);

    for(i = 0; i < t; i++){
        scanf("%d %d", &n, &m);
        int resposta = encontrar_m(n, m);

        if(resposta){
            printf("YES\n");
        }
        else{
            printf("NO\n");
        }
    }

    return 0;
}