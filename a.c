#include <stdio.h>
int main (void){
    int a,b,c=0;
    printf("ingresa el valor de a:\n");
    scanf("%d",&a);
    printf("ingrese el valor de b:\n");
    scanf("%d",&b);

    for(int i=a; i<=b;i+=2){
        printf("%d\n",i);
        c++;
    }
    printf("la cantidad de numeros en el rango de A a B:%i\n",c);
    return 0;
}