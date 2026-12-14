#include <bits/stdc++.h>
#include <cstdio>

typedef struct{ int id; char nome[20]; int qtd; } produto;

int contar (FILE *f) //opcional
{
    fseek(f, 0, SEEK_END); //5
    long bytes = ftell(f); //5*28 bytes, que da 140
    rewind(f); //vlta o cursr pro inciio byte 0
    return (int)(bytes / (long) sizeof(produto)); //divide 140/28
}
int cmp (const void *x, const void *y)
{
    const produto *a = (const produto*)x;
    const produto *b = (const produto*)y;

    if(a->qtd != b->qtd) return(b->qtd > a->qtd) - (b->qtd < a->qtd);
    return strcmp(a->nome, b->nome);
}
void mostrar( const produto *v, int n)
{
    for (int i = 0; i < n; i++)
        printf("%d %s %d\n", v[i].id, v[i].nome, v[i].qtd);
}
int recursaoarquivo(FILE* arq, int i, int f, int x)
{
    if(i>f)
        return -1;
    
    int m = i+(f-i)/2;
    fseek(arq, m*sizeof(produto), SEEK_SET);
    produto aux;
    fread(&aux, sizeof(produto), 1, arq);

    if (aux.qtd == x) 
        return m;
    if (aux.qtd < x) 
        return recursaoarquivo(arq, m+1, f, x);
    return recursaoarquivo(arq, i, m-1, x);


}

int main()
{
    produto p[5];
    for (int i =0; i<5; i++) 
    {
        scanf("%d %s %d", &p[i].id, p[i].nome, &p[i].qtd);
    }
    FILE *arq = fopen("estoque.bin", "wb"); //abre pra gravar
    if (arq == NULL) return 1;
    fwrite(p, sizeof(produto), 5, arq); //gravou
    fclose(arq);

    arq = fopen("estoque.bin", "r+b");
    if (arq == NULL) return 1;   
    int n = contar(arq); //conta quantos elementos tem 

    int esc;
    printf("indice (0 a %d): ", n - 1);
    scanf("%d", &esc);
    if (esc < 0 || esc >= n)
        printf("indice invalido\n");
    else //reescrever
    {
        produto x;
        fseek(arq, esc * sizeof(produto), SEEK_SET);
        fread(&x, sizeof(produto), 1, arq); //puxa a variavel do txt pra main
        printf("atual: %s (qtd %d). nova qtd: ", x.nome, x.qtd);
        scanf("%d", &x.qtd);
        fseek(arq, esc * sizeof(produto), SEEK_SET);
        fwrite(&x, sizeof(produto),1,  arq);
    }
    rewind(arq);

    produto *v = (produto *)malloc(n*sizeof(produto));
    int lidos = (int)fread(v, sizeof(produto), n, arq); //apenas detalhe d, pra usar o qsort sem isso
    fclose(arq);

    qsort(v, lidos, sizeof(produto), cmp);
    mostrar(v, lidos);

    FILE *out = fopen("estoque_ordenado.bin", "wb");
    if (out == NULL) return 1;   
    fwrite(v, sizeof(produto), lidos, out);
    fclose(out);

    out = fopen("estoque_ordenado.bin", "rb");
    if (out == NULL) return 1;   

    produto ultimo;
    fseek(out, sizeof(produto), SEEK_END);

    if(fread(&ultimo, sizeof(produto), 1, out)==1)
    {
        mostrar(&ultimo, 1);
    }
    fclose(out);
    free(v);
}