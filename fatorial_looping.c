#include<stdio.h>
#include<stdlib.h>
/*
*   Digite um numero N e veja o fatorial dele
*/

int main()
{
    int i,n,f;

    printf("Entre com N: ");
    scanf("%d",&n);
    
    for(i=1,f=1;i<=n;i++)
        f=f*i;
    printf("Fatorial de %d: %d\n",n,f);
    return 0;
}