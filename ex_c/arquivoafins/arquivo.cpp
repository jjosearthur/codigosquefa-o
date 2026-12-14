#include <bits/stdc++.h>

typedef struct {
    int id;
    char nome[20];
    int qtd;
} Produto; // Tamanho: 28 bytes

int main()
{
    int esc;
    FILE* arq = fopen("xd.txt", "wb");
    if (arq == NULL) return 1;
    

    Produto p[3];
    for (int i = 0; i<3; i++) 
    {
        scanf("%d %s %d", &p[i].id, p[i].nome, &p[i].qtd);
    }
    for (int i = 0; i<3; i++) 
    {
        fwrite(&p[i], sizeof(Produto), 1, arq);
    }    
    fclose(arq);

    arq = fopen("xd.txt", "r+b");
    if (arq == NULL) return 1;

    printf("qual indice vc quer alterar? ");
    scanf("%d", &esc);

    fseek(arq, esc * sizeof(Produto), SEEK_SET); //pula pro registro q o cara quer
    Produto x; 

    if (fread(&x, sizeof(Produto), 1, arq) == 1) //le 28 bytes para frente dai para no byte 56, ele caminha
    {
        printf("Produto atual: %s (qtd: %d). Nova qtd: ", x.nome, x.qtd);
        scanf("%d", &x.qtd);

        fseek(arq, esc* sizeof(Produto), SEEK_SET);

        fwrite(&x,sizeof(Produto), 1, arq);

    }
    rewind(arq); //volta ao inicio
    Produto temp;
    while(fread(&temp, sizeof(Produto), 1, arq) == 1)
    {
        printf("%d %s %d\n", temp.id, temp.nome, temp.qtd);
    }
    fclose(arq);
    return 0;
}