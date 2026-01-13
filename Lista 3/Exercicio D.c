#include <stdio.h>

int main(){
    int n, q_alunos, k, i, j;

    scanf("%d", &n);

    for(i = 0; i < n; i++){

        scanf("%d %d", &q_alunos, &k);
        int array[q_alunos];
        int count = 0;

        for(j = 0; j < q_alunos; j++){
            scanf("%d", &array[j]);
        }
        for(j = 0; j < q_alunos; j++){
            if(array[j] <= 0){
                count++;
            }
        }
        if(count >= k){
            printf("NO\n");
        }
        else{
            printf("YES\n");
        }
    }



    return 0;
}