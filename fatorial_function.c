#include <stdio.h>
#include <stdlib.h>
/*
*   funcao para calcular o fatorial
*/

int main()
{
    int n, fat;

    printf("Insira um numero: ");
    scanf("%d",&n);

    fat = fatorial(n); // fatorial(n) chamamento da funcao

    printf("Fatorial de %d: %d",n,fat);
    return 0;
}

int fatorial(int F) // dentro da funcao n = F 
{
    if (F==0)
        return 1;
    else
        return F*fatorial(F-1); // a funcao esta chamando a si mesma ate chegar no caso base
}