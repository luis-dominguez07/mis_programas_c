#include <stdio.h>
int main (void){
    int a,b;
    int n,i;
    scanf("%d",&a);
    scanf("%d",&b);
    if (a>=b){
        i=0;
        n=a;
        while (i<a-b){
            i+=2;
            printf("%d\n",n);
            n=n-2;

        }
    }
    return 0;
}
