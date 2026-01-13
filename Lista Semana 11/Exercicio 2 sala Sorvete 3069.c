#include <stdio.h>



int main(){
    int n, i, j, iguais = 0;

    scanf("%d", &n);

    int lista[n];

    for(i = 0; i < n; i++){
        scanf("%d", &lista[i]);
    }
    for(i = 0; i < n; i++){
        for(j = 1; j < n; j++){
            if(lista[i] == lista[j]){
                iguais++;
            }
        }
    }
    

    printf("%d", resultado);


    return 0;
}