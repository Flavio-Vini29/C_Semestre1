#include<stdio.h>
#include<stdlib.h>

struct tenis // estrutura para realizar um chamado da variaveis de tipos diferentes ligadas ao tenis
{
    char marca[20], cor[20];
    int tamanho;
    float preco;
};

int main()
{
    struct tenis t; // t é a variavel ligada a estrutura de chamamento, podendo assumar valor int,char ou float

    printf("Marca do tenis: ");
    fgets(t.marca,20,stdin);

    printf("Tamanho do tenis: ");
    scanf("%d",&t.tamanho);

    printf("Preco do tenis: ");
    scanf("%f",&t.preco);

    printf("Cor do tenis: ");
    getchar(); // Limpa buffer do teclado
    fgets(t.cor,20,stdin);

    // Exibe todos os dados do tênis
    printf("MARCA: %s",t.marca);
    printf("TAMANHO: %d\n",t.tamanho);
    printf("PRECO: %.2f\n",t.preco);
    printf("COR: %s\n",t.cor);

    return 0;
}