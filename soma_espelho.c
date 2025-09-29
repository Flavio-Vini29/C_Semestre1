#include<stdio.h>
#include<stdlib.h>

int main()
{
    float s; 
    int i,n;

    printf("N: ");
    scanf("%d",&n);

    for(i=1,s=0;i<=n;i++)
        s=s+1.0*i/(n-i+1);

    printf("soma: %.1f\n",s);
    
    /* %.1f mesma coisa que 1.0*var */
    
    return 0;
}