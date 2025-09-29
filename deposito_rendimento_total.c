#include <stdio.h>
#include <stdlib.h>

int main()
{
    float deposito, taxa, valor, total;  // Variáveis para cálculo financeiro

    printf("Entre com deposito:\n");
    scanf("%f", &deposito);  // Lê valor do depósito
    
    printf("Entre com taxa de juros:\n");
    scanf("%f", &taxa);      // Lê taxa de juros (em %)
    
    valor = deposito * taxa / 100;   // Calcula rendimento
    total = deposito + valor;        // Calcula total
    
    printf("Rendimentos:%.2f\nTotal:%.2f\n", valor, total);  // Exibe resultados
    return 0;
}