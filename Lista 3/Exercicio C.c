#include <stdio.h>

int main(){
    int i, j, n, dia, mes;

    scanf("%d", &n);

    int arr[n];

    for(i = 0; i<n; i++){
        scanf("%d", &arr[i]);
    }

    scanf("%d %d", &dia, &mes);

    int count = 0;

    for(i = 0; i <= n-mes; i++){
        int soma = 0;
        for(j = 0; j < mes; j++){
            soma = soma + arr[i + j];
        }
        if(soma == dia){
            count++;
        }
    }
    printf("%d", count);



    return 0;
}