#include <stdio.h>
void BubbleSort(int valores[], int indices[], int tamanho) {
    int i, j;
    for (i = 0; i < tamanho - 1; i++) {
        for (j = 0; j < tamanho - i - 1; j++) {
            if (valores[j] > valores[j + 1]) {
                int tempValor = valores[j];
                valores[j] = valores[j + 1];
                valores[j + 1] = tempValor;

                int tempIndice = indices[j];
                indices[j] = indices[j + 1];
                indices[j + 1] = tempIndice;
            }
        }
    }
}

int buscaBinaria(int valores[], int inicio, int fim, int chave) {
    while (inicio <= fim) {
        int meio = inicio + (fim - inicio) / 2;

        if (valores[meio] == chave)
            return meio;  
        else if (valores[meio] < chave)
            inicio = meio + 1;  
        else
            fim = meio - 1;  
    }
    return -1;  
}

int main(){
    int n, x, i;

    scanf("%d %d", &n, &x);

    int valor[n];
    int posicaoOriginal[n];

    for(i = 0; i < n; i++){
        scanf("%d", &valor[i]);
        posicaoOriginal[i] = i + 1;
    }

    BubbleSort(valor, posicaoOriginal, n);

    for(i = 0; i < n; i++){
        int complemento = x - valor[i];
        int posComplemento = buscaBinaria(valor, i+1, n-1, complemento);

        if(posComplemento != -1){
            printf("%d %d\n", posicaoOriginal[posComplemento], posicaoOriginal[i]);
            return 0;
        }
    }
    printf("IMPOSSIBLE\n");

    return 0;
}