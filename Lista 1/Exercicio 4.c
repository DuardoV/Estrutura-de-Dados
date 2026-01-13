#include <stdio.h>

int main(){
    int a, b, m, n, s, t, i;

    scanf("%d %d", &s, &t);
    scanf("%d %d", &a, &b);
    scanf("%d %d", &m, &n);

    int maca[m], laranja[n];
    int maca_casa = 0, laranja_casa = 0;

    for(i = 0; i< m; i++){
        scanf("%d", &maca[i]);
        if((maca[i]+ a) >= s && (maca[i] + a) <= t){
            maca_casa++;
        }
    }
    for(i = 0; i< n; i++){
        scanf("%d", &laranja[i]);
        if((laranja[i] + b)>= s && (laranja[i] + b) <= t){
            laranja_casa++;
        }

    }
    printf("%d\n%d\n", maca_casa, laranja_casa);

    
    return 0;
}