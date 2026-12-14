#include <bits/stdc++.h>


typedef struct {
    int codigo;          // Identificador único do produto
    char descricao[40];  // Nome do produto
    float preco;         // Preço unitário
    int estoque;         // Quantidade disponível
} Produto;

int qsorte(const void *x, const void*y)
{
    const Produto *a = (const Produto*)x;
    const Produto *b = (const Produto*)y;
    return (a->codigo > b->codigo) - (a->codigo < b->codigo); 
}
int main()
{
    FILE *arq = fopen("estoque.dat", "wb");
    if (arq == NULL) return 1;
    
    int n;
    scanf("%d", &n);

    Produto *v = (Produto*) malloc(sizeof(Produto)*n);
    if (v == NULL) return 1;

    for (int i =0; i<n; i++) 
    {
        scanf("%d %s %f %d", &v[i].codigo, v[i].descricao, &v[i].preco, &v[i].estoque );
    }
    qsort(v, n, sizeof(Produto),qsorte); //modifica;

    fwrite(v, sizeof(Produto), n, arq);
    fclose(arq);

    arq = fopen("estoque.dat", "r+b");
    if (arq == NULL) 
    {
        free(v);
        return 1;
    }

    int x;
    printf("Digite o codigo/posicao do produto para atualizar o preco: ");
    scanf("%d", &x);

    fseek(arq, (x-1) * sizeof(Produto), SEEK_SET);
    Produto y;

    if (fread(&y, sizeof(Produto), 1, arq) == 1) 
    {
        scanf("%f", &y.preco);
        fseek(arq, sizeof(Produto)*(x-1), SEEK_SET);
        fwrite(&y, sizeof(Produto), 1, arq);
    }
    else printf("Produto nao encontrado no arquivo.\n");

    fclose(arq);

    arq = fopen("estoque.dat", "rb");
    if (arq == NULL) 
    {
        free(v);
        return 1;
    }
    fseek(arq, (x-1) * sizeof(Produto), SEEK_SET);
    if (fread(&y, sizeof(Produto), 1, arq)) 
    {
        printf("aq esta %d %s %f %d", y.codigo, y.descricao, y.preco, y.estoque );
    }
    fclose(arq);
    free(v);

}