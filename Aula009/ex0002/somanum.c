#include <stdio.h>

int main(){
    int v1;
    int v2;
    int v3;

    printf("Escolha o primeiro valor: ");
    scanf("%d", &v1);

    printf("Escolha o segundo valor: ");
    scanf("%d", &v2);
    
    printf("Escolha o terceiro valor: ");
    scanf("%d", &v3);


    printf("Os Valores são: %d %d %d\n", v1, v2, v3);

    int soma = v1 + v2 + v3;

    printf("E a soma deles é: %d", soma);



    return 0;

}