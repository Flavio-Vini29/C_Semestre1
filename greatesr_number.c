#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, num, min, max;
    
    printf("Quantos numeros voce vai digitar?\n");
    scanf("%d", &n);  // Lê quantidade de números
    
    printf("Digite o numero 1:\n");
    scanf("%d", &num);  // Lê primeiro número
    min = max = num;    // Inicializa min e max com primeiro número
    
    // Loop para ler os números restantes (do 2º até o n-ésimo)
    for (int i = 2; i <= n; i++)
    {
        printf("Digite o numero %d:\n", i);
        scanf("%d", &num);  // Lê próximo número
        
        if (num < min)  // Atualiza menor número se necessário
            min = num;
        if (num > max)  // Atualiza maior número se necessário
            max = num;
    }
    
    printf("Menor numero:%d\n", min);
    printf("Maior numero:%d\n", max);
    return 0;
}