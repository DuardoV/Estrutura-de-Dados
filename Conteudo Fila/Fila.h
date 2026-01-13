#ifndef FILA_H
#define FILA_H

typedef struct No{
  int dado;
  struct No* prox;
} No;

typedef struct Fila{
  No* inicio;  // Ponteiro para o início da Fila
  No* final;   // Ponteiro para o final da Fila
  int tamanho; // Número de elementos na Fila
} Fila;

// Criação de uma Fila nova e vazia
Fila* Queue();


// Remove um item da Fila
int dequeue(Fila* f);

int front(Fila* f);

// Verifica se a Fila está vazia
int isEmpty(Fila* f);

// Adiciona um item ao final da Fila
void enqueue(Fila* f, int item);

int prioridade(int idade);

void enqueuePrioridade(Fila* f, int item);

// Imprime todos os elementos da Fila
void imprimeFila(Fila* f);

// Remove a memória ocupada pela Fila
int liberaFila(Fila* f);

#endif //Fila_H