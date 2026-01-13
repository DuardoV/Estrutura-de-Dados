#include <stdio.h>
#include "Pilha.h"

/*int main(){
    Pilha* pilhaFake = Stack();

    push(pilhaFake, 1);
    push(pilhaFake, 2);
    push(pilhaFake, 3);

    imprimePilha(pilhaFake);

    pop(pilhaFake);

    imprimePilha(pilhaFake);

    int valor = peek(pilhaFake);

    int tamanho = size(pilhaFake);
    
    printf("%d %d", valor, tamanho);

    liberaPilha(pilhaFake);

    return 0;
}*/

int main(){
    int decimal;
    Pilha* pilhaFake = Stack();

    scanf("%d", &decimal);

    do{
        int resto = decimal % 2;
        
        push(pilhaFake, resto);

        decimal = decimal / 2;
    }while(decimal != 0);

    imprimePilha(pilhaFake);

    liberaPilha(pilhaFake);
    return 0;
}