#include<stdio.h>
int main (void){
    int n,i,primo=0;
    printf("ingrese un numero:");
    scanf("%d",&n);
      
    for(i=1;i<=n;i++){
        if(n%i==0){
            primo++;
        }
    }
    if(primo==2){
        printf("el numero es primo");
    }
    else{
        printf("el numero no es primo");
    }

        
        return 0;
    }
