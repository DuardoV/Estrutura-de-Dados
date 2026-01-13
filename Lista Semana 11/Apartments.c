#include <stdio.h>

void swap(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int partition(int arr[], int low, int high) {

    int p = arr[low];
    int i = low;
    int j = high;

    while (i < j) {

        while (arr[i] <= p && i <= high - 1) {
            i++;
        }

        while (arr[j] > p && j >= low + 1) {
            j--;
        }
        if (i < j) {
            swap(&arr[i], &arr[j]);
        }
    }
    swap(&arr[low], &arr[j]);
    return j;
}

void quickSort(int arr[], int low, int high) {
    if (low < high) {

        // call partition function to find Partition Index
        int pi = partition(arr, low, high);

        // Recursively call quickSort() for left and right
        // half based on Partition Index
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

int main(){
    int n, m, k, i, j = 0, count = 0;

    scanf("%d %d %d", &n, &m, &k);
    int tamanhos[n];
    int tamanhos_originais[m];

    for(i = 0; i < n; i++){
        scanf("%d", &tamanhos[i]);
    }
    for(i = 0; i < m; i++){
        scanf("%d", &tamanhos_originais[i]);
    }

    quickSort(tamanhos, 0, n-1);
    quickSort(tamanhos_originais, 0, m-1);

    for(i = 0; i < n; i++){
        while(j < m && tamanhos_originais[j] < tamanhos[i] - k){
            j++;
        }

        if(j < m && tamanhos_originais[j] <= tamanhos[i] + k){
            count++;
            j++;
        }
        //enquanto o apartamento for pequeno demais pro candidato, va para o proximo
    }

    printf("%d", count);

    return 0;
}