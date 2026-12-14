#include <bits/stdc++.h>
#include <cstdio>
#include <cstdlib>

typedef struct {
    int codigo;          // Código do produto (chave de ordenação)
    char descricao[40];  // Nome/Descrição do produto
    float preco;         // Preço unitário
    int quantidade;      // Quantidade em estoque
} Produto;

int cmp (const void *x, const void *y)
{
    const Produto *a = (const Produto*)x;
    const Produto *b = (const Produto*)y;

    return (a->codigo > b->codigo) - (a->codigo < b->codigo); 
}

int buscabin(Produto *v, int i, int f, int x)
{
    if (i>f) return -1;
    int m = i+(f-i)/2;
    if (v[m].codigo == x) 
        return m;
    if (v[m].codigo > x) 
        return buscabin(v, i, m-1, x);
    return buscabin(v, m+1, f, x);
}

int main()
{
    FILE *arq = fopen("produtos.dat", "wb");
    int n;
    scanf("%d", &n);
    Produto *v = (Produto*) malloc(sizeof(Produto)*n);
    for (int i = 0; i<n; i++) 
    {
        scanf("%d %s %f %d", &v[i].codigo, v[i].descricao, &v[i].preco, &v[i].quantidade);
    }
    qsort(v, n, sizeof(Produto), cmp);
    fwrite(v, sizeof(Produto), n, arq);
    fclose(arq);

    arq = fopen("produtos.dat", "rb");
    fread(v, sizeof(Produto), n, arq);
    int x;
    scanf("%d", &x);
    int m = buscabin(v, 0, n-1, x);
    if (m != -1) 
    {
        printf("%d %s %f %d", v[m].codigo, v[m].descricao, v[m].preco, v[m].quantidade);
    }
    else 
    {
        printf("nao existe");
    }
    fclose(arq);
    free(v);
}