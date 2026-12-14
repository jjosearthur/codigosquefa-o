#include <bits/stdc++.h>
#include <cstdio>
#include <cstdlib>

typedef struct { int id; char titulo[40]; int paginas; float preco; } livro;
int somaPag(const livro *v, int n)
{
    if (n==1) 
    {
        return v[0].paginas;
    }
    int pag = somaPag(v+1, n-1);
    return v[0].paginas + pag;
}
void extremos(const livro *v, int n, const livro **barato, const livro **caro)
{



}

int cmp (const void *x, const void *y)
{
    const livro *a = (const livro*)x;
    const livro *b = (const livro*)y;

    if (a->preco != b->preco)
        return (a->preco < b->preco) - (a->preco > b->preco);   // preço decrescente
    return (a->id > b->id) - (a->id < b->id);                   // empate: id crescente
}



int main()
{
    FILE *arq = fopen("livros.bin", "rb");
    if (arq== NULL) 
    {
        return 1;
    }

    
    fseek(arq, 0, SEEK_END);
    long totalbytes = ftell(arq);
    int qtdelementos  = totalbytes/sizeof(livro);
    rewind(arq);

    livro *v = (livro*) malloc(sizeof(livro) * qtdelementos);

    fread(v, sizeof(livro), qtdelementos, arq);
    fclose(arq);

    qsort(v, qtdelementos, sizeof(livro), cmp);



    arq = fopen("top3.bin", "wb");
    if (arq == NULL) 
    {
        return 1;
    }
    fwrite(v, sizeof(livro), 3, arq);
    fclose(arq);

    arq = fopen("top3.bin", "rb");
    if (arq == NULL) 
    {
        return 1;
    }
    livro t; 
    while (fread(&t, sizeof(livro), 1, arq )) 
    {
        printf("%f", t.preco);
    }
    fclose(arq);

    free(v);









}