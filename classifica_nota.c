#include <stdio.h>
#include <stdlib.h>
/*
*   Digite uma nota e veja se ela é ins, reg, bom ou exc
*/

int main()
{
    float nota; // Comando "float" para números reais

    // Sistema de classificação por intervalos
    printf("Nota final: ");
    scanf("%f",&nota);

    if(nota<5)
        printf("INS\n");
    else if(nota<7)
        printf("REG\n");
    else if(nota<9)
        printf("BOM\n");
    else
        printf("EXC\n");
    
    printf("Boas ferias\n");
    return 0;
}