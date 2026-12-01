#include<stdio.h>
int main (void){
    int n,j=2;
    printf("ingrese un numero:");
    scanf("%d",&n);
    if(n<=1){
        printf("el numero no es primo");
    }
    else{
         for(;j<n/2;){
    if(n%j!=0){
    j++;
    break;
    }

    }
   
    if(j<n/2){
        printf(" el numero no es primo");
    }
        else{
        printf(" el numero es primo");
    }
}
return 0;
    }