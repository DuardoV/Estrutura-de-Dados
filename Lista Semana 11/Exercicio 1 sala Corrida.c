#include <stdio.h>

void swap(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int partition(int arr[], int low, int high) {

    // Initialize pivot to be the first element
    int p = arr[low];
    int i = low;
    int j = high;

    while (i < j) {

        // Find the first element greater than
        // the pivot (from starting)
        while (arr[i] <= p && i <= high - 1) {
            i++;
        }

        // Find the first element smaller than
        // the pivot (from last)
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

    int n, i;
    scanf("%d", &n);

    int pilotos[n];

    for(i = 0; i < n; i++){
        scanf("%d", &pilotos[i]);
    }

    quickSort(pilotos, 0, n-1);
    printf("Esses sao os pilotos ordenado: ");
    for(i = 0; i < n; i++){
        printf("%d ", pilotos[i]);
    }
    printf("\n");

    int pilotoBrabo[2]; 
    int menor_diferenca = 10000;

    for(i = 0; i < n; i++){
        int diferenca = pilotos[i+1] - pilotos[i];
        if(diferenca < menor_diferenca){
            menor_diferenca = diferenca;
            pilotoBrabo[0] = pilotos[i];
            pilotoBrabo[1] = pilotos[i+1];
        }
    }

    printf("%d %d", pilotoBrabo[0], pilotoBrabo[1]);

    return 0;
}