#include<stdio.h>
    int main (void){
        int N,c1=0,c2=0,c3=0;
        int a;
        printf("cuantas cantidades ingresaras?:");
        scanf("%d",&N);
        for(int i=0;i<N;i++){
            scanf("%d",&a);
            if(a>0){
                c1++;
            }
            else{
                if(a<0)
                c2++;
                else
                c3++;
            }
        }
        printf("Numeros mayores a cero:%d\n",c1);
        printf("Numeros menores a cero:%d\n",c2);
        printf("Numeros iguales a cero:%d\n",c3);

        printf("Nuemros menores o iguales a cero:%d\n",c2+c3);
        return 0;

    }