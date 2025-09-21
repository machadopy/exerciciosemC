#include <stdio.h>

int main(){
    int v1;
    int v2;
    int v3;


    printf("Escolha o valor 1: ");
    scanf("%d", &v1);

    printf("Escolha o valor 2: ");
    scanf("%d", &v2);

    printf("Escolha o valor 3: ");
    scanf("%d", &v3);


    int quad = (v1 * v1)+(v2 * v2)+(v2 * v2);

    printf("Os valor digitado foram %d, %d, %d e esses valore ao quadrado e somados é igual a: %d", v1, v2, v3,quad);

    return 0;

}