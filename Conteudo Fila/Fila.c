#include <stdio.h>
#include <stdlib.h>
#include "Fila.h"

// Criação de uma nova Fila
Fila* Queue() {
    Fila* fila = (Fila*) malloc(sizeof(Fila));
    if (fila) {
        fila->inicio = NULL;
        fila->tamanho = 0;
    }
    return fila;
}



// Remove o primeiro nó com o valor especificado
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
    return 1;
}

int front(Fila* f){
    return f->inicio->dado;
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

int prioridade(int idade){
    if(idade>=80) return 3;
    else if(idade>=60) return 2;
    else return 1;
}

void enqueuePrioridade(Fila* f, int item){
    No* novo = (No*) malloc(sizeof(No));
    novo->dado = item;
    novo->prox = NULL;

    if(f->inicio == NULL){
        f->inicio = novo;
        f->final = novo;
    }
    else{
        int posicao = prioridade(item);
        No* atual = f->inicio;
        No* temp = NULL;

        while(atual != NULL && prioridade(atual->dado) > posicao){
            temp = atual;
            atual = atual->prox;
        }
        while(atual != NULL && prioridade(atual->dado) == posicao){
            temp = atual;
            atual = atual->prox;
        }

        if(temp == NULL){
            novo->prox = f->inicio;
            f->inicio = novo;
        }
        else{
            temp->prox = novo;
            novo->prox = atual;
        }

        if(novo->prox == NULL){
            f->final = novo;
        }
    }
    f->tamanho++;
}


// Imprime todos os elementos da Fila
void imprimeFila(Fila* f) {
    No* atual = f->inicio;
    printf("Fila: ");
    while (atual != NULL) {
        printf("%d ", atual->dado);
        atual = atual->prox;
    }
    printf("\n");
}

int liberaFila(Fila* f) {
    No* atual = f->inicio;
    while (atual != NULL) {
        No* proximo = atual->prox;
        free(atual);
        atual = proximo;
    }
    free(f);
    return 1;
}






#include <stdio.h>
#include <stdlib.h>
#include "Fila.h"

Fila* queue() {
    Fila* fila = (Fila*) malloc(sizeof(Fila));
    if (fila) {
        fila->inicio = NULL;
        fila->tamanho = 0;
    }
    return fila;
}

// Insere um item novo no início da fila
void enqueue(Fila* l, int item) {
    No* novo = (No*) malloc(sizeof(No));
    if (novo) {
        novo->dado = item;
        novo->prox = NULL;
        if (l->tamanho == 0) {
            l->inicio = novo;
        } else {
            l->fim->prox = novo;
        }
        l->fim = novo;
        l->tamanho++;
    }
}


// Remove um item da fila
int front(Fila* f) {
    return f->inicio->dado;
}

// Remove o primeiro elemento da fila
int dequeue(Fila* f) {
    if (f->inicio == NULL) return 0;

    No* primeiro = f->inicio;
    No* segundo = primeiro->prox;

    f->inicio = segundo;
    free(primeiro); // Não pode esquecer de dar o free!!!!!
    f->tamanho--;
    return 1;
}

// Verifica se a lista está vazia
int isEmpty(Fila* f) {
    return f->tamanho == 0;
}

// Retorna o tamanho da fila
int size(Fila* f) {
    return f->tamanho;
}

// Imprime todos os elementos da lista
void imprimeFila(Fila* f) {
    No* atual = f->inicio;
    printf("Fila: ");
    while (atual != NULL) {
        printf("%d ", atual->dado);
        atual = atual->prox;
    }
    printf("\n");
}

// Remove a memória ocupada pela lista
int liberaFila(Fila* f) {
    No* atual = f->inicio;
    while (atual != NULL) {
        No* proximo = atual->prox;
        free(atual);
        atual = proximo;
    }
    free(f);
    return 1;
}

typedef struct No{
  int dado;
  struct No* prox;
} No;

typedef struct {
  No* inicio;  // Ponteiro para o início da fila
  No* fim;  // Ponteiro para o final da fila
  int tamanho; // Número de elementos na fila
} Fila;