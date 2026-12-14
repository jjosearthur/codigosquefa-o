#include <bits/stdc++.h>

typedef struct { int codigo; char nome[20]; float preco; int estoque; } Produto;

int busca_rec(const Produto v[], int ini, int fim, int cod)
{
    if (ini>fim) 
        return -1;
    int m = ini+(fim-ini)/2;
    if (v[m].codigo == cod) 
        return m;
    if (v[m].codigo > cod)
        return busca_rec(v, ini, m-1, cod);
    else
        return busca_rec(v, m+1, fim, cod);    
}
void vender(Produto v[], int n, int cod, int qtd, int tipo, FILE *arq)
{
    int m = busca_rec(v, 0, n-1, cod);
    if (m==-1)
    { 
        printf("produto %d nao encontrado", m);
        return;
    }
    if (tipo !=1 && tipo !=2) 
    {
        printf("tipo invalido");
        return;
    }
    if (v[m].estoque < qtd) 
    {   
        printf("estoque insuficiente de %s, restam %d", v[m].nome, v[m].estoque-qtd);
        return;
    }

    float p = v[m].preco * qtd;
    if (tipo ==2) p *= 1.2;
    printf("Venda: %s x%d | total R$ %.2f\n", v[m].nome, qtd, p);
    
    v[m].estoque -= qtd;
    fseek(arq, m*sizeof(Produto), SEEK_SET);
    fwrite(&v[m], sizeof(Produto), 1, arq);
}
int main()
{
    FILE *arq =fopen("catalogo.bin", "wb");
    if (arq == NULL) return 1;
    
    int n;
    scanf("%d", &n);
    Produto v[n];
    for (int i =0; i<n; i++) 
    {
        scanf("%d %s %f %d", &v[i].codigo, v[i].nome, &v[i].preco, &v[i].estoque);
    }
    fwrite(v, sizeof(Produto), n, arq);
    fclose(arq);

    arq = fopen("catalogo.bin", "r+b");  //ler E escrever
    if (arq == NULL) return 1;

    int cod, qtd, tipo;
    scanf("%d %d %d", &cod, &tipo, &qtd); //cod q o cara quer bucar e o tipo normal ou expressa
    vender(v, n, cod, qtd, tipo, arq);
    

    rewind(arq);                                 // confere o que ficou no arquivo
    Produto w[n];
    int lidos = (int)fread(w, sizeof(Produto), n, arq);
    fclose(arq);
    printf("--- catalogo no arquivo ---\n");
    for (int i = 0; i < lidos; i++)
        printf("%d %s %.2f %d\n", w[i].codigo, w[i].nome, w[i].preco, w[i].estoque);
    return 0;

    fclose(arq);
}