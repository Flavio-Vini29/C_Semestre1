#include <stdio.h>
#include <stdlib.h>
/*
*   Digite um numero N e descubra seus divisores, a soma deles e se ele é abundante, deficiente ou perfeito
*/

int main()
{
    int N,I,S;  // N: número, I: contador, S: soma dos divisores
    I = 1;  // Inicializa contador
    S = 0;  // Inicializa soma
    
    printf("entre com N: ");
    scanf("%d",&N);
    
    while(I<=N) // Comando "enquanto"
    {
        if(N%I == 0) //var%var = resto da divisão
        {
            printf("divisor:%d\n",I);
            S=S+I; // S+=I;
        }
            I=I+1; // I++;
    }
    
    // Classifica o número baseado na soma dos divisores próprios
    if(N!=S-N) // var!=var diferentes 
    {
        if(N < S - N)
            printf("%d abundante\n", N);   // Número < soma dos próprios divisores
        else
            printf("%d deficiente\n", N);  // Número > soma dos próprios divisores
    }
    else
        printf("%d perfeito\n", N);  // Número = soma dos próprios divisores
    
    printf("Soma dos divisores de %d: %d\n",N,S);
    return 0;
}