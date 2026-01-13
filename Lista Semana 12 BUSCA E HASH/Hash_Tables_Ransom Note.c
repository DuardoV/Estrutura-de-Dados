#include <stdio.h>
#include <string.h>
#define MOD 199999

int hash(char* s){
    int hash_valor = 0, p_pow = 1, p = 31, i;

    for(i = 0; s[i] != '\0'; i++){
        int val = s[i] -'a' + 1;
        hash_valor = (hash_valor + val * p_pow) % MOD;
        p_pow = (p_pow * p) % MOD;
    }
    return hash_valor;

}


int main(){
    int m, n, i;
    char palavra[10001];
    int arr[MOD] = {0}; 

    scanf("%d %d", &n, &m);

    for(i = 0; i < n; i++){
        scanf("%s", palavra);
        int h = hash(palavra);
        arr[h]++;
    }

    int flag = 1;

    for(i = 0; i < m; i++){
        scanf("%s", palavra);
        int h = hash(palavra);

        if(arr[h] <= 0){
            flag = 0;
            break;
        }
        arr[h]--;
    }

    if(flag){
        printf("Yes\n");
    }
    else{
        printf("No\n");
    }

    return 0;
}