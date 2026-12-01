#include<stdio.h>
int main(void){
    int n;
    printf("ingrese un numero:\n");
    scanf("%i",&n);
    while (n>=0){
        printf("\t%i\n",n);
        n--;
    }
    return 0;
    }