#include <stdio.h>
int main (void){
    int np;
    float e,acomulador=0,promedio;
    printf("ingrese el numero de personas:\n");
    scanf("%d",&np);
    for(int i=0;i<np;i++){
          scanf("%f",&e);
         acomulador=acomulador+e;
    }
    promedio=acomulador/np;
    printf("el promedio es:%.2f\n",promedio);
    

    return 0;
}