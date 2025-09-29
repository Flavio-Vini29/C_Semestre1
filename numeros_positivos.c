#include <stdio.h>
#include <stdlib.h>
/*
* Contador de números positivos
*/

int main()
{
    int a;      // Contador de números positivos
    float num;  // Variável para armazenar cada número digitado
    
    a = 0;  // Inicializa o contador
    printf("Digite numero positivo:\n");
    scanf("%f", &num);  // Lê o primeiro número
    
    // Loop continua enquanto números positivos forem digitados
    while(num > 0)
    {
        a++;  // Incrementa o contador
        printf("Digite numero positivo:\n");
        scanf("%f", &num);  // Lê próximo número
    }
    
    printf("Total:%d\n", a);  // Exibe quantidade de números positivos
    return 0;
}