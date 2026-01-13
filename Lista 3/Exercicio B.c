#include <stdio.h>

int main(){
    int n, k, i, j;
    scanf("%d %d", &n, &k);
    
    int arr[n];
    for(i = 0; i<n; i++){
        scanf("%d", &arr[i]);
    }

    int pares = 0;

    for(i = 0; i<n; i++){
        for(j = i+1; j<n; j++){
            if((arr[i] + arr[j]) % k == 0){
                pares++;
            }
        }
    }
    printf("%d\n", pares);


    return 0;
}