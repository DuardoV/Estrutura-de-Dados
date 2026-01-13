#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int inicio;
    int fim;
} Filme;

void swap(Filme* a, Filme* b) {
    Filme temp = *a;
    *a = *b;
    *b = temp;
}

int partition(Filme arr[], int low, int high) {

    int p = arr[low].fim;
    int i = low;
    int j = high;

   while (i <= j) {
        while (i <= high && arr[i].fim <= p) i++;
        while (j >= low && arr[j].fim > p) j--;

        if (i < j) {
            swap(&arr[i], &arr[j]);
        }
    }

    swap(&arr[low], &arr[j]);
    return j;
}

void quickSort(Filme arr[], int low, int high) {
    if (low < high) {

        int pi = partition(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

int main(){
    int n, i;  
    
    scanf("%d", &n);

    Filme filmes[n];

    for(i = 0; i < n; i++){
        scanf("%d %d", &filmes[i].inicio, &filmes[i].fim);
    }

    quickSort(filmes, 0, n-1);

    int count = 0, fim_ultimo = 0;

    for(i = 0; i < n; i++){
        if(filmes[i].inicio >= fim_ultimo){
            count++;
            fim_ultimo = filmes[i].fim;
        }
    }

    printf("%d", count);


    return 0;
}