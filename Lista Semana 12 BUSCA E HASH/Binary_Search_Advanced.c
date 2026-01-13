#include <stdio.h>

int buscaInferior(int arr[], int n, int chave){
    int low = 0, high = n - 1, resultado = -1;

    while(low <= high){
        int mid = low + (high - low)/2;

        if(arr[mid] == chave){
            resultado = mid;
            high = mid -1;
        }
        else if(arr[mid] < chave){
            low = mid + 1;
        }
        else{
            high = mid - 1;
        }
    }
    return resultado;
}

int buscaSuperior(int arr[], int n, int chave){
    int low = 0, high = n - 1, resultado = -1;

    while(low <= high){
        int mid = low + (high - low)/2;

        if(arr[mid] == chave){
            resultado = mid;
            low = mid + 1;
        }
        else if(arr[mid] < chave){
            low = mid + 1;
        }
        else{
            high = mid - 1;
        }
    }
    return resultado;
}

int main(){

    int n, i, chave;

    scanf("%d", &n);

    int arr[n];

    for(i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }

    scanf("%d", &chave);

    int superior = buscaSuperior(arr, n, chave);
    int inferior = buscaInferior(arr, n, chave);

    if(inferior == -1){
        printf("-1 -1 0\n");
    }
    else{
        int contagem = superior - inferior + 1;
        printf("%d %d %d\n", inferior, superior, contagem);
    }

    return 0;
}