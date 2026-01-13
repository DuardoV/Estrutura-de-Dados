#include <stdio.h>
#include <string.h>

int verificador(char *sequencia){
    int i;

    for(i = 1; sequencia[i]; i++){
        if(sequencia[i] == sequencia[i -1]){
            return 0;
        }
    }
    return 1;
}

int main(){

    char frase[1001];
    int n;

    scanf("%d", &n);
    scanf("%s", frase);

    int maior = 0, i;
    int size_frase = strlen(frase);
    char letra1, letra2;

    for(letra1 = 'a'; letra1 <= 'z'; letra1++){
        for(letra2 = letra1 + 1; letra2 <= 'z'; letra2++){
            char sequencia[1001];
            int count = 0;

            for(i = 0; i < size_frase; i++){
                if(frase[i] == letra1 || frase[i] == letra2){
                    sequencia[count++] = frase[i];
                }
            }

            sequencia[count] = '\0';

            if(verificador(sequencia)){
                if(count > maior){
                    maior = count;
                }
            }
        }
    }
    if(size_frase == 1){
        maior = 0;
    }

    printf("%d", maior);

    return 0;
}