#include <stdio.h>
#include "Fila.h"

int main(){
    Fila* minhaFila = Queue();
    
    enqueue(minhaFila, 1);
    enqueue(minhaFila, 2);
    enqueue(minhaFila, 3);
    enqueue(minhaFila, 4);
    enqueue(minhaFila, 5);

    int tamanho = sizeof(minhaFila) + 1;

    if(isEmpty(minhaFila)){
        printf("Fila Vazia\n");
    }
    else{
        printf("A fila nao estah vazia\n");
        imprimeFila(minhaFila);
        printf("Esse eh o primeiro elemento da fila: %d\n", front(minhaFila));
    }
    printf("tamanho eh %d\n", tamanho);
    dequeue(minhaFila);
    tamanho--;
    imprimeFila(minhaFila);
    printf("tamanho apos retirada eh %d", tamanho);
    

    return 0;
}
