#include <stdio.h>

int main(void){
    int mes;
    float deposito, ahorro = 0;

    for (mes = 1; mes <= 12; mes++)
    {
        printf("Ingresa el deposito del mes %d: ", mes);
        scanf("%f", &deposito);

        ahorro = ahorro + deposito;

        printf("Ahorro acumulado: %.2f\n", ahorro);
    }

    printf("\nTotal del ahorro en 12 meses(un año): %.2f\n", ahorro);

    return 0;
}