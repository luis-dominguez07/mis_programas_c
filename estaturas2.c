#include<stdio.h>
    int main(void){
        int np,i=0;
        float e,acumulador=0, prom;

        printf("introduce el numero de personas:\n");
        scanf("%d",&np);

        while(i<np){
            printf("introduce una estatura:\n");
            scanf("%f",&e);
            acumulador=acumulador+e;
            i++;
         }
         if(np>0){
            prom=acumulador/np;
            printf("el promedio de las estaturas es:%.3f\n",prom);
         }
         else{
            printf("no ingresaste una estatura valida.\n");
         }
         return 0;
    }
    
