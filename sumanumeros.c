#include <stdio.h>
int main(void){
    int a,n=0,s=0;

    printf("hasta que numero quieres sumar?:");
    scanf("%d",&a);

    while(n<=a){
        s=s+n;
        n=n+1;
        }
        printf("la suma es:%d",s);
    return 0;
}