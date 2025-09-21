#include <stdio.h>

int main(){


    int idade;
    printf("Qual sua idade?");
    scanf("%d", &idade);


    if (idade < 18 && idade >= 0){


        printf("Menor");


    }else if(idade >= 0 && idade > 18){


        printf("maior");

    }else{
 
        printf("Aligenigena");

    }

    return 0;
}