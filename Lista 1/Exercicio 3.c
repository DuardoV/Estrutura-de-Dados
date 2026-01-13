#include <stdio.h>

int main(){
    int hora, minuto, segundo;
    char meio_dia;
    scanf("%d:%d:%d%c", &hora, &minuto,&segundo, &meio_dia);

    if(meio_dia == 'P'){
        if(hora != 12){
            hora = hora + 12;
        }
        else{
            hora = 12;
        }
        if(hora<10){
            printf("0");
            printf("%d:", hora);
        }
        else{
            printf("%d:", hora);
        }
        if(minuto<10){
            printf("0");
            printf("%d:", minuto);
        }
        else{
            printf("%d:", minuto);
        }
        if (segundo < 10){
            printf("0");
            printf("%d\n", segundo);
        }
        else{
            printf("%d\n", segundo);
        }
    }
    else{ 
        if(hora == 12){
            hora = 0;
        }
        if(hora<10){
            printf("0");
            printf("%d:", hora);
        }
        else{
            printf("%d:", hora);
        }
        if(minuto<10){
            printf("0");
            printf("%d:", minuto);
        }
        else{
            printf("%d:", minuto);
        }
        if (segundo < 10){
            printf("0");
            printf("%d\n", segundo);
        }
        else{
            printf("%d\n", segundo);
        }
    
    }

    return 0;
}