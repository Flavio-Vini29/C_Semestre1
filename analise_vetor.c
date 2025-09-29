#include<stdio.h>
#include<stdlib.h>
/*
* Digite os valores para o vetor V, faça a média entre eles, analise os valores menores que a media
* e diga quantos deles existem no vetor
*/

int main()
{
    int i,cont;
    float s,m,v[4]; // v[4]: vetor com 4 posições [0,1,2,3]
    
    // Forma de "varrer" o vetor
    for(i=0;i<4;i++) 
        {
            printf("v[%d]:",i); // indice do vetor
            scanf("%f",&v[i]); // valor presente dentro do indice
        }

    // Calcula soma total dos valores
    for(i=0,s=0;i<4;i++)
        s=s+v[i]; // s+=v[i];
    m=s/4;        // Calcula média
    
    // Exibe todos os valores do vetor
    for(i=0;i<4;i++)
        printf("v[%d]=%.2f\n",i,v[i]);

    printf("Media:%.2f\n",m); // Mostra média

    // Conta e mostra valores abaixo da média
    for(i=0,cont=0;i<4;i++)
        if(v[i]<m) // Se valor for menor que média

            {
                printf("%.2f\n",v[i]); // Mostra valor
                cont++;
            }

    printf("Existem %d elementos\n",cont); // Total abaixo da média
    return 0;
}