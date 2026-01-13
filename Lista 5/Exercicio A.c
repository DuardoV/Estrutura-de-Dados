#include <stdio.h>

int gcd(int x, int y){
    if(y == 0){
        return x;
    }
    else{
        return gcd(y, x % y);
    }
}

int main(){
    int i, j, x, n;
    scanf("%d", &n);

    for(i = 0; i < n; i++){
        scanf("%d", &x);

        int  max = 0, y = 1;

        for(j = 1; j < x; j++){
            int g = gcd(x, j);
            int aux = g + j;
    
            if(aux > max){
                max = aux;
                y = j;
            }
        }
        printf("%d\n", y);
    }

    return 0;
}