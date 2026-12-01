#include <stdio.h>
int main (void){
    int  n,f=1;
    printf ("ingrese un numero n:\n");
    scanf("%d",&n);
    for(int i=n;i>=1;i--){
         f=f*i;
         printf("%d * ",i);
    }
    printf ("\nel numero factorial es n:%d\n",f);
   return 0;
}