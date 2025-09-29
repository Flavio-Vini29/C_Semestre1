#include <stdio.h>
#include <stdlib.h>
/*
*   Sequencia de termos de fibonacci
*/

int main()
{
    int ant1,ant2,atual,n,i;

    printf("Termo da sequencia de fibonacci: ");
    scanf("%d",&n);

    for(ant1=1, ant2=1, i=3; i<=n;i++) // comando "PARA"
    {
        atual=ant1+ant2;
        printf("%d\n",atual);
        ant1=ant2;
        ant2=atual;
    }

    return 0;
}
