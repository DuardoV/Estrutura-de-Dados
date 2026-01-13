#ifndef PILHA_H
#define PILHA_H

typedef struct No{
  int dado;
  struct No* anterior;
} No;

typedef struct Pilha{
  No* topo;  // Ponteiro para o início da lista
  int tamanho; // Número de elementos na lista
} Pilha;

// Criação de uma lista nova e vazia
Pilha* Stack();

// Insere um item novo no início da lista
void push(Pilha* p, int item);

// Remove um item da lista
int pop(Pilha* p);

int peek(Pilha* p);

// Imprime todos os elementos da lista
void imprimePilha(Pilha* p);

// Remove a memória ocupada pela lista
int liberaPilha(Pilha* p);

int size(Pilha* p);

#endif //PILHA_H