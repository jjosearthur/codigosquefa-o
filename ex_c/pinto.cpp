#include <cstdio>
typedef struct 
{ 
    int cod; char nome[20]; float preco; 
} janta;
int main()
{
    FILE *arq = fopen("oii.txt", "rb");
    if (arq == NULL) { perror("fopen"); return 1; }
    janta v[5];
    int i = 0;
    while (i < 5 && fread(&v[i], sizeof(janta), 1, arq) == 1)
    {
        printf("%d %s %.2f\n", v[i].cod, v[i].nome, v[i].preco);
        i++;
    }
    printf("lidos: %d registros\n", i);

    fseek(arq, 1 * sizeof(janta), SEEK_SET);    // pula para o registro 1
    janta r;
    if (fread(&r, sizeof(janta), 1, arq) == 1)
        printf("registro 1: %d %s %.2f\n", r.cod, r.nome, r.preco);
    fclose(arq);
    return 0;
}