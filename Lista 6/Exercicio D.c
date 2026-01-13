#include <stdio.h>

int main(){

    int n, q, i;

    scanf("%d %d", &n, &q);

    long long lista[n], arrDeSoma[n+1];

    for(i = 0; i < n; i++){
        scanf("%lld", &lista[i]);
    }

    arrDeSoma[0] = 0;
    for(i = 1; i <= n; i++){
        arrDeSoma[i] = arrDeSoma[i-1] + lista[i-1];
    }

    for(i = 0; i < q; i++){
        int a, b;
        scanf("%d %d", &a, &b);

        long long soma = arrDeSoma[b] - arrDeSoma[a-1];
        printf("%lld\n", soma);
    }

    return 0;
}