#include <stdio.h>
#include "Lista.h"

int main() {
  Lista* minhaLista = criaLista();

  // Adiciona elementos
  add(minhaLista, 10);
  add(minhaLista, 20);
  append(minhaLista, 30);
  insert(minhaLista, 2, 25); // Insere 25 na posicao 2

  // Imprime a lista
  imprimeLista(minhaLista);

  // Remove e verifica elementos
  printf("Removendo 10: %s\n", removeItem(minhaLista, 10) ? "Removido" : "Nao encontrado");
  imprimeLista(minhaLista);

  // Pop e operações adicionais
  printf("Pop ultimo: %d\n", pop(minhaLista));
  imprimeLista(minhaLista);
  printf("Pop posicao 0: %d\n", popPos(minhaLista, 0));
  imprimeLista(minhaLista);

  // Verifica se a lista estah vazia
  printf("Lista estah vazia: ");
  if (isEmpty(minhaLista)) {
    printf("Sim");
  } else {
    printf("Nao (Tamanho: %d )",minhaLista->tamanho);
  }

  // Libera a lista
  liberaLista(minhaLista);

  return 0;
}

