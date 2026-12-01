
#include <stdio.h>

int main(void){
    int i;
    float horas, total = 0, pago, sueldo;

    printf("Ingrese el pago por hora: ");
    scanf("%f", &pago);

    for (i = 1; i <= 6; i++) {
        printf("Ingrese las horas del dia %d: ", i);
        scanf("%f", &horas);

        total = total + horas;
    }

    sueldo = total * pago;

    printf("\nTotal de horas trabajadas: %.2f", total);
    printf("\nSueldo semanal: $%.2f\n", sueldo);

    return 0;
}
