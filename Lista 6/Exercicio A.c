#include <stdio.h>
int main(){
    int n, i, soma = 0;
    scanf("%d", &n);

    for(i = 1; i <= n; i++){
        soma  = soma + i;
    }
    int sequencia[n-1];

    for(i = 0; i < n-1; i++){
        scanf("%d", &sequencia[i]);
    }

    for(i = 0; i < n-1; i++){
        soma = soma - sequencia[i];
    }
    printf("%d\n", soma);
    
    return 0;
}