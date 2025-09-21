#include <stdio.h>

int main(){
    int n1,n2,n3, n4;

    printf("Digite a NOTA 1:");
    scanf("%d", &n1);

    printf("Digite a NOTA 2:");
    scanf("%d", &n2);

    printf("Digite a NOTA 3:");
    scanf("%d", &n3);

    printf("Digite a NOTA 4:");
    scanf("%d", &n4);

    int soma = n1+n2+n3+n4;
    int med = soma / 4;

    printf("As notas foram:\nNOTA 1: %d\nNOTA 2: %d\nNOTA 3: %d\nNOTA 4: %d\n",n1,n2,n3,n4);

    printf("A média total foi igual a %d", med);

}