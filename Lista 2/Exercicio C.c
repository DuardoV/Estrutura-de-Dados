#include <stdio.h>
#include <string.h>

int main(){
    char string[100001];

    scanf("%[^\n]s", string);

    int tamanho, i, count = 0;
    tamanho = strlen(string);

    for(i = 0; i<tamanho; i++){
        if(string[i] >= 'A' && string[i] <= 'Z'){
            count++;
        }
    }

    printf("%d\n", count+1);


    return 0;
}