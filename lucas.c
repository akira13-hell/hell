#include "lucas.h"
int gerar(double dados[pessoas][colunas]){
int i;

for(i=0;i<15;i++){
    dados[i][0] = rand()% 83 + 18;
    dados[i][1] = (rand()% 1201)/10.0+30;
    dados[i][2] = (rand()%151)/100.00+1;
}
    printf("OS DADOS FORAM GERADOS COM SUCESSO.\n");
return 0;
}

int dadosind(double dados[pessoas][colunas]){

    int i; double imc;

    printf("=========================================================\n");
    printf("N   IDADE   PESO    ALTURA  IMC CLASSIFICACAO\n");

    for(i=0;i<pessoas;i++) {

        imc= dados[i][1]/(dados[i][2]*dados[i][2]);

        printf("%d  %.0lf    %.1lf   %.2lf  %.2lf   ", i+1, dados[i][0], dados[i][1], dados[i][2], imc);

        if(imc<18.5){printf("ABAIXO DO PESO\n");}
            else if(imc<25){printf("PESO NORMAL\n");}
                else if(imc<30){printf("SOBREPESO\n");}
                    else {printf("OBESIDADE\n");}
}
return 0;
}

int resumo(double dados[pessoas][colunas]){
    int i, faixa;
    int quantidade[faixas]={0,0,0,0};

    double somaidade[faixas]={0,0,0,0};
    double somapeso[faixas]={0,0,0,0};
    double somaaltura[faixas]={0,0,0,0};

    double mediaidade, mediapeso, mediaaltura;

    for(i=0;i<pessoas;i++){

    if (dados[i][0]<=29){ faixa=0; }
            else if (dados[i][0]<=39){ faixa=1; }
            else if (dados[i][0]<=49){ faixa=2; }
            else { faixa=3; }

    quantidade[faixa]++;

    somaidade[faixa]+=dados[i][0];
    somapeso[faixa]+=dados[i][1];
    somaaltura[faixa]+=dados[i][2];
    }
                printf("=========================================================\n");
                printf("                    RESUMO ESTATISTICO                 \n");
                printf("=========================================================\n");
                printf("FAIXA ETARIA  QUANTIDADE  MEDIA IDADE  MEDIA PESO  MEDIA ALTURA\n");
    for(i=0;i<faixas;i++){

            if(quantidade[i] > 0){

            mediaidade = somaidade[i] / quantidade[i];
            mediapeso = somapeso[i] / quantidade[i];
            mediaaltura = somaaltura[i] / quantidade[i];

            if(i==0){
                printf("18-29 anos");
            }
            else if(i==1){
                printf("30-39 anos");
            }
            else if(i==2){
                printf("40-49 anos");
            }
            else{
                printf("50+ anos  ");
            }

            printf("      %d          %.2lf        %.2lf       %.2lf\n",
                   quantidade[i], mediaidade, mediapeso, mediaaltura);
        }
        else{
            if(i==0) printf("18-29 anos");
            else if(i==1) printf("30-39 anos");
            else if(i==2) printf("40-49 anos");
            else printf("50+ anos  ");

            printf("      0          -             -           -\n");
        }
    }

    printf("===============================================================\n");
return 0;
}
