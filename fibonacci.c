#include <stdio.h>
int main (void){
    int n,a=0,b=1,c,;
    printf("ingrese n:");
    scanf("%d",&n);

    for(int i=1;i<=n;i++){
        printf("%d\n",a);
        c=a+b;
        a=b;
        b=c;
    }
    return 0;
}