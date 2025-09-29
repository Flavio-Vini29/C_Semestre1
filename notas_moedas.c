#include <stdio.h>
#include <stdlib.h>
/*
*   separação de valor em notas e moedas
*/
int main()
{
    double valor;
    int n100, n50, n20, n10, n5, n2, m1, m50, m25, m10, m05, m01;

    scanf("%lf", &valor);  // Lê o valor monetário

    // Cálculo das notas
    n100 = valor / 100;    // Quantidade de notas de R$ 100
    valor -= 100 * n100;   // Subtrai o valor das notas de 100

    n50 = valor / 50;      // Quantidade de notas de R$ 50
    valor -= 50 * n50;     // Subtrai o valor das notas de 50

    n20 = valor / 20;      // Quantidade de notas de R$ 20
    valor -= 20 * n20;     // Subtrai o valor das notas de 20

    n10 = valor / 10;      // Quantidade de notas de R$ 10
    valor -= 10 * n10;     // Subtrai o valor das notas de 10

    n5 = valor / 5;        // Quantidade de notas de R$ 5
    valor -= 5 * n5;       // Subtrai o valor das notas de 5

    n2 = valor / 2;        // Quantidade de notas de R$ 2
    valor -= 2 * n2;       // Subtrai o valor das notas de 2

    // Cálculo das moedas
    m1 = valor / 1;        // Quantidade de moedas de R$ 1
    valor -= 1 * m1;       // Subtrai o valor das moedas de 1

    m50 = valor / 0.50;    // Quantidade de moedas de R$ 0.50
    valor -= 0.50 * m50;   // Subtrai o valor das moedas de 0.50

    m25 = valor / 0.25;    // Quantidade de moedas de R$ 0.25
    valor -= 0.25 * m25;   // Subtrai o valor das moedas de 0.25

    m10 = valor / 0.10;    // Quantidade de moedas de R$ 0.10
    valor -= 0.10 * m10;   // Subtrai o valor das moedas de 0.10

    m05 = valor / 0.05;    // Quantidade de moedas de R$ 0.05
    valor -= 0.05 * m05;   // Subtrai o valor das moedas de 0.05

    m01 = valor / 0.01;    // Quantidade de moedas de R$ 0.01

    // Exibe as notas
    printf("NOTAS:\n");
    printf("%d nota(s) de R$ 100.00\n", n100);
    printf("%d nota(s) de R$ 50.00\n", n50);
    printf("%d nota(s) de R$ 20.00\n", n20);
    printf("%d nota(s) de R$ 10.00\n", n10);
    printf("%d nota(s) de R$ 5.00\n", n5);
    printf("%d nota(s) de R$ 2.00\n", n2);
    
    // Exibe as moedas
    printf("MOEDAS:\n");
    printf("%d moeda(s) de R$ 1.00\n", m1);
    printf("%d moeda(s) de R$ 0.50\n", m50);
    printf("%d moeda(s) de R$ 0.25\n", m25);
    printf("%d moeda(s) de R$ 0.10\n", m10);
    printf("%d moeda(s) de R$ 0.05\n", m05);
    printf("%d moeda(s) de R$ 0.01\n", m01);
    
    return 0;
}