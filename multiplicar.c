#include<stdio.h>
int main (void){
    int n,a,b,R;
    printf("ingrese un numero:\n");
    scanf("%d",&n);
    printf("ingrese un numero para el rango A:\n");
    scanf("%d",&a);
    printf("ingrese un numero para el rango B:\n");
    scanf("%d",&b);
    for(int i=a;i<=b;i++){
        R=i*n;
        printf("%d * %d=%d--",i,n,R);
        if(R%2==0){
            printf("par\n");
        }
        else{
            printf("impar\n");
        }
    }
    return 0;
}