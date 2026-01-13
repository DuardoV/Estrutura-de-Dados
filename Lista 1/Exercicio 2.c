#include <stdio.h>
int main(){
    int i, n;

    scanf("%d", &n);

    int array[n];

    for(i = 0; i< n; i++){
     scanf("%d", &array[i]);
    }
    int soma = 0;
    for(i = 0; i < n; i++){
        soma = soma + array[i];
    }
    printf("%d\n", soma);

    return 0;
}