#include <stdio.h>
#include <stdlib.h>

typedef struct No{
  int dado;
  struct No* prox;
} No;

typedef struct Fila{
  No* inicio;  // Ponteiro para o início da Fila
  No* final;   // Ponteiro para o final da Fila
  int tamanho; // Número de elementos na Fila
} Fila;


Fila* Queue() {
    Fila* fila = (Fila*) malloc(sizeof(Fila));
    if (fila) {
        fila->inicio = NULL;
        fila->tamanho = 0;
    }
    return fila;
}



/*// Remove o primeiro nó com o valor especificado
int dequeue(Fila* f) {
    if(f->inicio == NULL){
        printf("Fila vazia\n");
        return f-> tamanho == 0;
    }
    
    No* primeiro = f->inicio;
    No* segundo = primeiro->prox;

    f->inicio = segundo;
    free(primeiro);
    f->tamanho--;
    return ;
}*/

int dequeue(Fila* f) {
    if(f->inicio == NULL){
        printf("Fila vazia\n");
        return -1; // retorna valor inválido para indicar erro
    }
    
    No* primeiro = f->inicio;
    int valor = primeiro->dado;

    f->inicio = primeiro->prox;
    if(f->inicio == NULL){
        f->final = NULL;  // também atualiza final quando a fila fica vazia
    }
    free(primeiro);
    f->tamanho--;
    return valor;
}
// Verifica se a Fila está vazia
int isEmpty(Fila* f) {
    return f->tamanho == 0;
}

// Adiciona um item ao final da Fila
void enqueue(Fila* f, int item) {
    No* novo = (No*) malloc(sizeof(No));
    novo->dado = item;
    novo->prox = NULL;

    if (f->inicio == NULL) {
        f->inicio = novo;
        f->final = novo;
    }
    else{
        f->final->prox = novo;
    }
    f->final = novo;       
    f->tamanho++;
}

int main(){

    Fila* fila_copa =  Queue();
    int i;

    for(i = 1; i<=16; i++){
        enqueue(fila_copa, i);
    }

    for(i = 0; i<15; i++){
        int timeA = dequeue(fila_copa), golA;
        int timeB = dequeue(fila_copa), golB;

        scanf("%d %d", &golA, &golB);

        if(golA > golB){
            enqueue(fila_copa, timeA);
        }
        else{
            enqueue(fila_copa, timeB);
        }
    }

    int ganhador = dequeue(fila_copa);
    char campeao = 'A' + ganhador-1;
    printf("%c\n", campeao);

    return 0;
}