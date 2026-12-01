#include <stdio.h>
int main(void){

    int N,C=0;
    do{
        printf("ingrese un numero(0 para terminar el programa):");
        scanf("%d",&N);

        if (N>0){
            C++;
        }else if (N<0){

        }

    }while (N!=0);

    printf("cantidad de numeros positivos ingresados:%d\n",C);

    return 0;
}