#include <stdio.h> 
#include <string.h>

int main(){

    char str[10001];
    scanf("%s", str);

    int size = strlen(str);
    int num[101], i, j;

    for(i = 0; i < size; i+=2){
        num[i / 2] = str[i] - '0';
    }

    int size_num = size / 2 + 1;

    for(i = 0; i < size_num - 1; i++){
        for(j = 0; j < size_num - 1; j++){
            if(num[j] > num[j + 1]){
                int temp = num[j];
                num[j] = num[j + 1];
                num[j + 1] = temp;
            }
        }
    }

    for(i = 0; i < size_num; i++){
        printf("%d", num[i]);
        if(i < size_num - 1){
            printf("+");
        }
    }

    printf("\n");

    return 0;
}