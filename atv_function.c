#include <stdio.h>
#include <stdlib.h>
/*
*   aula introdutória sobre funções
*/

int main()
{
    int x,y,val;

    printf("Entre com dois inteiros:");
    scanf("%d%d",&x,&y);

    val=maior(x,y); // chamada da função
    
    printf("maior valor:%d\n",val);
    return 0;
}
int maior(int a, int b) //função
{
    // uma copia dos valores x e y sao mandadas para A e B,respectivamente
    if(a>b)
        return a;  //valor que retorna ao main
    else
        return b;  //valor que retorna ao main
}