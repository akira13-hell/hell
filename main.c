#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "lucas.h"

int main()
{
    int opcao, gerado=0;
    double dados[pessoas][colunas];

   srand(time(NULL));

   do{
            printf("=========================================================\n");
            printf("                    MENU PRINCIPAL                 \n");
            printf("=========================================================\n");

            printf("1-GERAR DADOS\n");
            printf("2-DADOS INDIVIDUAIS\n");
            printf("3-RESUMO ESTATISTICO\n");
            printf("4-SAIR\n");

            printf("ESCOLHA UMA OPCAO: ");     scanf("%d", &opcao);


    switch(opcao){
    case 1: gerar(dados); gerado =1;
    break;

    case 2: if (gerado==1) dadosind(dados);
            else {   printf("OS DADOS PRECISAM SER GERADOS\n");   }
    break;

    case 3: if (gerado==1) resumo(dados); else {   printf("OS DADOS PRECISAM SER GERADOS\n");   }
    break;
    case 4: printf("OBRIGADO POR UTILIZAR NOSSOS SERVIÇOS!");
    break;
    default: printf("\nOPCAO INVALIDA\n");
    }

}while(opcao!=4);
    return 0;
}
