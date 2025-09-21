#include <stdio.h>


int main(){

    float comprador1;
    float comprador2;
    float comprador3;



    for (int i = 0; i < 30; i++)
    {
        printf("-");
    }
    printf("\n");
    
    printf("Loteria\n");

    for (int i = 0; i < 30; i++)
    {
        printf("-");
    }
    printf("\n");

    printf("O valor do ticket do bolão é de R$15\n");
    printf("Quantos reais cada um de vocês irá pagar?\n");

    printf("Comprador 1?: R$");
    scanf("%f", &comprador1);

    printf("Comprador 2: R$");
    scanf("%f", &comprador2);

    printf("Comprador 3?: R$");
    scanf("%f", &comprador3);


        for (int i = 0; i < 30; i++)
    {
        printf("-");
    }
    printf("\n");

    float conta1 = (comprador1/15)*100;
    float conta2 = (comprador2/15)*100;
    float conta3 = (comprador3/15)*100;


        for (int i = 0; i < 30; i++)
    {
        printf("-");
    }
    printf("\n");

    int som = comprador1+comprador2+comprador3;

    if (som !=15){

        printf("Dados invalidos. O total não corresponde ao valor do bilhete.");
    }else{
    
        printf("O comprador 1 pagará %.2f%% porcentos\n o comprador 2 pagará %.2f%% porcentos\n e o comprador 3 pagará %.2f%% porcentos.\n",conta1, conta2,conta3);

        float premio1 = (comprador1/15)*1000000;
        float premio2 = (comprador2/15)*1000000;
        float premio3 = (comprador3/15)*1000000;


            for (int i = 0; i < 30; i++)
    {
        printf("-");
    }
    printf("\n");

        printf("Logo, no premio de R$ 1.000.000\n");
        printf("O comprador 1 recebera: R$ %.2f\n",premio1);
        printf("O comprador 2 recebera: R$ %.2f\n",premio2);
        printf("O comprador 3 recebera: R$ %.2f\n",premio3);
    }
    
    return 0;


}