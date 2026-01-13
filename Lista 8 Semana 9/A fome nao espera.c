#include <stdio.h>
#include <stdlib.h>

typedef struct No{
  int dado;
  struct No* prox;
} No;

typedef struct{
   int l, r;
} Estudante;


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

int dequeue(Fila* f) {
    if(f->inicio == NULL){
        printf("Fila vazia\n_estudantes");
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
    int t;

    scanf("%d", &t);

    while(t--){
        int n_estudantes, i;

        scanf("%d", &n_estudantes);

        Estudante v[n_estudantes+1];
        int entrada[n_estudantes+1];

        for(i = 0; i < n_estudantes; i++){
            scanf("%d %d", &v[i].l, &v[i].r);
            entrada[i] = 0;
        }

        Fila* fila_ru = Queue();

        int tempo = v[1].l;
        int ultimo = 0;

        for(i = 0; i < n_estudantes; i++){
            if(v[i].r > ultimo){
                ultimo = v[i].r;
            }
        }

        i =1;

        while(tempo <= ultimo){
            while(i <= n_estudantes && v[i].l == tempo){
                enqueue(fila_ru, i);
                i++;
            }

            while(!isEmpty(fila_ru)){
                int front = fila_ru->inicio->dado;
                if(v[front].r < tempo){
                    dequeue(fila_ru);
                    entrada[front] = 0;
                }
                else{
                    tempo++;
                }
            }
            for(int j = 0; j < n_estudantes; j++){
                printf("%d ", entrada[j]);
            }
            printf("\n_estudantes");
        }
    }

    return 0;
}