#include <stdio.h>

int main(void) {
    int a, b, contador = 0;

    printf("Ingresa el valor de a: ");
    scanf("%d", &a);

    printf("Ingresa el valor de b: ");
    scanf("%d", &b);

    while (a <= b) {
        if (a % 2 != 0) {
            contador++;
        }
        a++;
    }

    printf("Cantidad de numeros impares: %d\n", contador);

    return 0;
}