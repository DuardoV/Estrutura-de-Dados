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

        int pi = partition(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}


int main(){
    int n, x, i, j, cabines = 0;

    scanf("%d %d", &n, &x);

    int criancas[n];
    
    for(i = 0; i < n; i++){
        scanf("%d", &criancas[i]);
    }

    quickSort(criancas, 0, n-1);
    i = 0;
    j = n -1;
    while(i <= j){//enquanto o primeiro for menor ou igual ao utimo
        if(criancas[i] + criancas[j] <= x){
            i++;
        }
        j--;
        cabines++;
    }

    printf("%d", cabines);

    return 0;
}