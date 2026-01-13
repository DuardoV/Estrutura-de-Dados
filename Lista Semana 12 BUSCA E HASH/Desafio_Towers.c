#include <stdio.h>

int buscaBinaria(int valores[], int tamanho, int chave) {
    int inicio = 0, fim = tamanho -1;
    int posicao = -1;

    while(inicio <= fim){
        int meio = inicio + (fim - inicio)/2;

        if(valores[meio] >= chave){
            posicao = meio;
            fim = meio -1;
        }
        else{
            inicio = meio+1;
        }
    }
    return posicao;
}

int main(){

    int n, i;
    
    scanf("%d", &n);
    
    int cubos[n];

    for(i = 0; i < n; i++){
        scanf("%d", &cubos[i]);
    }

    int topo[n], tamanho = 0;

    for(i = 0; i < n; i++){
        int posicao = buscaBinaria(topo, tamanho, cubos[i]);

        if(posicao == -1){
            topo[tamanho] = cubos[i];
            tamanho++;
        }
        else{
            topo[posicao] = cubos[i];
        }
    }

    printf("%d\n", tamanho);

    return 0;
}