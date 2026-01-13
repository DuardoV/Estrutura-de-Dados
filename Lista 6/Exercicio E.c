
#include <stdio.h>
#include <stdlib.h>

typedef struct No{
  int dado;
  struct No* prox;
} No;

typedef struct Lista{
  No* inicio;  // Ponteiro para o início da lista
  int tamanho; // Número de elementos na lista
} Lista;

Lista* criaLista() {
    Lista* lista = (Lista*) malloc(sizeof(Lista));
    if (lista) {
        lista->inicio = NULL;
        lista->tamanho = 0;
    }
    return lista;
}

void append(Lista* l, int item) {
    No* novo = (No*) malloc(sizeof(No));
    novo->dado = item;
    novo->prox = NULL;

    if (l->inicio == NULL) {
        l->inicio = novo;
    } else {
        No* atual = l->inicio;
        while (atual->prox != NULL) {
            atual = atual->prox;
        }
        atual->prox = novo;
    }
    l->tamanho++;
}

int popPos(Lista* l, int pos) {
    if (pos < 0 || pos >= l->tamanho) return -1;

    No* atual = l->inicio;
    No* anterior = NULL;

    for (int i = 0; i < pos; i++) {
        anterior = atual;
        atual = atual->prox;
    }

    int valor = atual->dado;

    if (anterior == NULL) {
        l->inicio = atual->prox;
    } else {
        anterior->prox = atual->prox;
    }

    free(atual);
    l->tamanho--;
    return valor;
}


void imprimeLista(Lista* l) {
    No* atual = l->inicio;
    while (atual != NULL) {
        printf("%d ", atual->dado);
        atual = atual->prox;
    }
    printf("\n");
}

int liberaLista(Lista* l) {
    No* atual = l->inicio;
    while (atual != NULL) {
        No* proximo = atual->prox;
        free(atual);
        atual = proximo;
    }
    free(l);
    return 1;
}

int main(){
    
    int n, x, i, remove;
    Lista* minhaLista = criaLista();

    scanf("%d", &n);

    for(i = 0; i < n; i++){
        scanf("%d", &x);
        append(minhaLista, x);
    }

    scanf("%d", &remove);

    popPos(minhaLista, remove);

    imprimeLista(minhaLista);

    liberaLista(minhaLista);

    return 0;
}