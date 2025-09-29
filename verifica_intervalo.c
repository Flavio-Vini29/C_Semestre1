#include <stdio.h>
#include <stdlib.h>
/* 
 * Verifica se um número está dentro do intervalo fechado [5,7]
 * Entrada: número inteiro N
 * Saída: indica se está dentro ou fora do intervalo
 */

int main()
{
    int n;
    printf("Insira um numero: ");
    scanf("%d",&n);

    // Verifica se n está entre 5 e 7 (inclusive)
    if (5<=n && n<=7)//&& = AND
        printf("dentro do intervalo\n");
    else
        printf("fora do intervalo\n");
    return 0;
}