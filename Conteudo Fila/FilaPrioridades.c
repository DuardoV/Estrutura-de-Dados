#include <stdio.h>
#include "Fila.h"

int main(){

    Fila* geriatricos = Queue();

    enqueuePrioridade(geriatricos, 80);
    enqueuePrioridade(geriatricos, 30);
    enqueuePrioridade(geriatricos, 66);
    enqueuePrioridade(geriatricos, 95);
    enqueuePrioridade(geriatricos, 22);
    enqueuePrioridade(geriatricos, 70);

    imprimeFila(geriatricos);

    liberaFila(geriatricos);
    return 0;
}