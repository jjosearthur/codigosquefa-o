#include <stdio.h>

int main()
{
    char nome[40];
    int idade; // Usar int para idade é melhor para cálculos, mas pode ser char[] se preferir

    printf("Digite o seu nome e idade: ");
    scanf("%39s %d", nome, &idade);

    // 2. Abrimos para escrita ("w")
    FILE *arq = fopen("dados.txt", "w");
    if (arq == NULL) return 1;
    
    // Gravamos no arquivo
    fprintf(arq, "%s %d\n", nome, idade);
    fclose(arq);

    // 3. Abrimos para leitura ("r")
    arq = fopen("dados.txt", "r");
    if (arq == NULL) return 1;

    // Lemos do arquivo para as variáveis
    fscanf(arq, "%s %d", nome, &idade);
    
    printf("Lido do arquivo -> Nome: %s | Idade: %d\n", nome, idade);
    fclose(arq);

    return 0;
}