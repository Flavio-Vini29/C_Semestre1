#include <stdio.h>
#include <stdlib.h>
#define N 5 // Define tamanho do vetor 

int main()
{
    int V[N],i,j,k,aux; // V: vetor, i,j,k: índices, aux: variável temporária

    printf("Leitura do vetor\n");
    for(i=0;i<N;i++) // Lê os valores do vetor
        {
            printf("V[%d]:",i);
            scanf("%d",&V[i]);
        }
    printf("ordenacao do vetor, por selecao\n");

    // Algoritmo de ordenação por seleção
    for(i=0;i<N-1;i++){
        k=i; // suposta posicao do menor valor para a interacao atual

        // busca o menor valor nas celulas i+1 ate N-1
        for(j=i+1;j<N;j++) 
            if(V[j]<V[k])
            k=j; // guarda posicao do menor valor encontrado ate aqui
                
        // leva o menor valor para a celula i
        aux=V[i];
        V[i]=V[k];
        V[k]=aux;
    }

    printf("Exibe o vetor ordenado\n");
        // Exibe vetor ordenado
        for(i=0;i<N;i++)
            printf("V[%d]:%d\n",i,V[i]);

    return 0;
}