#include<stdio.h>
int main (void){
    int x,y,cantidad=0;
    int primo=0;
    printf("ingrese en un rango de numeros de x a y: \n");
    printf("x:\n");
    scanf("%d",&x);
    printf("y:\n");
    scanf("%d",&y);
    printf("los numeros primos son:\n");
    for(int contador=x;contador<=y;contador++){
        primo=0;
        for(int i=1;i<=contador;i++){
            if(contador%i==0){
                primo++;
            }
        }
        if(primo==2){
            printf("%d\n",contador);
            cantidad++;
        }
    }
    printf("se encontraron %d numeros primos\n",cantidad);
    return 0;
}