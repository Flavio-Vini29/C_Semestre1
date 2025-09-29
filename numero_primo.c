#include <stdio.h>
#include <stdlib.h>
/*
*   verifica se o numero inserido é primo ou não
*/
int main()
{
    int num, cont, num1;
    
    printf("Entre com o numero:\n");
    scanf("%d", &num);  // Lê o número a ser verificado
    
    cont = 0;      // Flag: 0 = primo, 1 = não primo
    num1 = 2;      // Primeiro divisor a testar
    
    // Testa divisores de 2 até num/2
    while(cont == 0 && num1 <= num/2)
    {
        if(num % num1 == 0)  // Se num é divisível por num1
            cont = 1;        // Marca como não primo
        num1++;              // Próximo divisor
    }
    
    // Exibe resultado
    if(cont == 1)
        printf("Nao e primo\n");
    else
        printf("E primo\n");
    
    return 0;
}