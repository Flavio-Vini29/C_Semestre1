#include <stdio.h>
#include <stdlib.h>
/*
*   Digite os valores da matriz tabela e faça a media dos valores de cada linha da matriz 
*/

int main()
{
    int tabela[2][3]; // [2] numero de linhas, [3] numero de colunas
    int i,j,soma;

    // Preenche a matriz com valores do usuário
    for(i=0;i<2;i++) // forma de varrer a linha
        for(j=0;j<3;j++) // forma de varrer a coluna
        {
          printf("tabela[%d][%d]: ",i,j);
          scanf("%d",&tabela[i][j]);
        }

    printf("\n");
    
    // Exibe todos os valores da matriz
    for(i=0;i<2;i++)
        for(j=0;j<3;j++)
            printf("tabela[%d][%d]: %d\n",i,j,tabela[i][j]);

    printf("\n");

    // forma de analisar uma linha de cada vez e fazer a soma e a media
    for(i=0;i<2;i++)
    {
        soma=0;
        for(j=0;j<3;j++)
            soma+=tabela[i][j];
        printf("linha: %d media: %.2f\n",i,soma/3.0);
    }

    return 0;
}