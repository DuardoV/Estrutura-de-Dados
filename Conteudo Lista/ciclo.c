#include <stdio.h>
#include "Lista.h"

int main(){
    
    Lista* minhaLista = criaLista();

    add(minhaLista, 10);
    add(minhaLista, 20);
    append(minhaLista, 30);
    insert(minhaLista, 2, 25);

    imprimeLista(minhaLista);

    printf("%d", has_circle(minhaLista));

    
    

    return 0;
}