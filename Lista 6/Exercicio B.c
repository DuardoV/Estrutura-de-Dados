#include <stdio.h>
#include <string.h>

int main(){
    char sequencia[1000001];
    int i, count = 1, maximo = 1;

    scanf("%s", sequencia);
    int size = strlen(sequencia);

    for(i = 1; i < size; i++){
        if(sequencia[i-1] == sequencia[i]){
            count++;
            if(maximo < count){
                maximo = count;
            }
        }
        else{
            count = 1;
        }
    }
    printf("%d\n", maximo);


    return 0;
}