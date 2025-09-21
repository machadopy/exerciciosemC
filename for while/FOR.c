#include <stdio.h>

int main(){

    int numero, soma = 0;

    for (int i = 0; i < 5; i++){

        printf("Informe um numero: ");
        scanf("%d", &numero);

        soma += numero;
    }

    printf("A soma é %d", soma);
}