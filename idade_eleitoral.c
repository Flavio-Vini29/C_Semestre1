#include <stdio.h>
#include <stdlib.h>

int main()
{
    int idade;

    printf("Digite a sua idade:\n");
    scanf("%d", &idade);  // Lê a idade do usuário

    if(idade < 16)
        printf("Voce nao pode votar");      // Menor de 16 anos
    else
        if(idade >= 16 && idade < 18)
            printf("Seu voto e opcional");  // Entre 16 e 17 anos
        else
            printf("Seu voto e obrigatorio");  // 18 anos ou mais

return 0;
}