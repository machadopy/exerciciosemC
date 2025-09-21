#include <stdio.h>

int main(){
//um loop sem definição do ponto de parada, porém há um criterio
    int num; 


        while (num != 0)
        {
            printf("Digite um numero: ");
            scanf("%d", &num);
        }
    
    printf("Num = 0 fim do programa.");



    return 0;
}