#include <stdio.h>
int main(void){
    int n;
    printf("ingrese un numero n:\n");
    scanf("%d",&n);
    while(n<10){
        if(n%2==0){
            n=n+3;
            printf("%d",&n);
        }
        else{
            n=n+5
            printf("%d",&n;)
        }
    }
    return 0;
}
