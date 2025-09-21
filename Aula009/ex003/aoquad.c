#include <stdio.h>

int main(){
    int v1;

    printf("Escolha o valor: ");
    scanf("%d", &v1);

    int quad = v1 * v1;

    printf("O valor digitado foi %d, e esse valor ao quadrado e igual a: %d",v1 ,quad);

    return 0;

}