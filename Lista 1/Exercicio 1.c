#include <stdio.h>

int main(){
    int n, i;
    scanf("%d", &n);

    int array[n];

    for(i = 0; i< n; i++){
        scanf("%d", &array[i]);
    }
    int positivo = 0, negativo = 0, zero = 0;

    for(i = 0; i< n; i++){
        if(array[i]> 0){
            positivo++;
        }
        else if(array[i] < 0){
            negativo++;
        }
        else{
            zero++;
        }
    }
    
    float a = n;
    float divisao_positivo = positivo/a;
    float divisao_negativo = negativo/a;
    float divisao_zero = zero/a;
   
    printf("%.6f\n", divisao_positivo);
    printf("%.6f\n", divisao_negativo);
    printf("%.6f\n", divisao_zero);


    return 0;
}