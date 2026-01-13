#include <stdio.h>
#include <math.h>

int main(){
    int n, x, y, z;

    scanf("%d", &n);

    while(n--){
        scanf("%d %d %d", &x, &y, &z);
        
        int distanciaA = abs(z - x);
        int distanciaB = abs(z - y);

        if(distanciaA > distanciaB){
            printf("Cat B\n");
        }
        else if(distanciaA < distanciaB){
            printf("Cat A\n");
        }
        else{
            printf("Mouse C\n");
        }
    }
    
    return 0;
}