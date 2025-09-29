#include <stdio.h>
#include <stdlib.h>
/*
* analisa se o numero inserido é multiplo de 15
*/

int main()
{
    int i, num;
    
    printf("Entre com um numero maior que 15 :\n");
    scanf("%d", &num);  // Lê o número limite
    
    if(num >= 15)  // Verifica se número é válido
        for(i = 15; i <= num; i = i + 15)  // Loop de 15 em 15
            printf("%d\n", i);  // Imprime múltiplos de 15
    else
        printf("Nao existe");  // Mensagem para número inválido
    
    return 0;
}