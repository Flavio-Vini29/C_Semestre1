#include <stdio.h>
#include <stdlib.h>
/*
*   Inserir 3 notas, mostrar a média e a aprovação
*/

int main()
{
    float n1, n2, n3, m;  // Variáveis para as 3 notas e média
    
    printf("entre com as notas:\n");
    scanf("%f%f%f", &n1, &n2, &n3);  // Lê as 3 notas
    
    m = (n1 + n2 + n3) / 3;  // Calcula a média
    
    if (m > 5.0)  // Verifica se média é maior que 5.0
    {
        printf("Aprovado\n");
        printf("Boas ferias\n");  // Mensagem extra para aprovados
    }
    else
        printf("Reprovado\n");  // Mensagem para reprovados
    
    printf("Media:%f\n", m);  // Exibe a média calculada
    return 0;
}