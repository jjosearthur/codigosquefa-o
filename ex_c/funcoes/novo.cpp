#include <bits/stdc++.h>
#include <cstddef>
#include <cstring>

void qsorti(const void *x, const void *y);

void min_max(const int v[], int n, int *min, int *max)
{
    *min = *max = v[0];
    for (int i =0; i<n; i++) 
    {
        if (v[i] > *max) 
            *max = v[i];
        if (v[i] < *min) 
            *min = v[i];
    }
}
int soma_ptr(const int *p, int n)
{
    int s = 0;
    const int *fim = p+n;
    while (p < fim) //compara endereços
    {
        s+= *p++; //le o valor e depois avança o ponteiro
    }
    return s;
}
int s_ptr(const int *p, int n)
{
    int s = 0;
    for (const int *i = p; i < p+n; i++) 
    {
        s+= *i;
    }
    return s;
}

int *quadrados(int n)
{
    int *v = (int *) malloc(sizeof(int) * n);
    if (v == NULL) 
        return NULL;
    for (int i = 0; i < n; i++) 
    {
        v[i] = i*i;
    }
    return v;
}

int palin(const char *c, int i, int j)
{
    if(i>=j)    return 1;
    if (c[i] !=c[j]) return 0;
    return palin(c, i+1, j-1);
}

int busca_bin(int *v, int i, int f, int x)
{
    if (i>f) return -1;
    int m = i+(f+i)/2;
    if (v[m] == x) 
        return m;
    if (v[m] > x)     
        return busca_bin(v, i, m-1, x);
    return busca_bin(v, m+1, f, x);
}

typedef struct { char nome[20]; int qtd; } Item;

int total_qtd(const Item *v, int n)
{
    if (n==0) return 0;
    return v->qtd + total_qtd(v+1, n--);
}

void repor(Item *it, int extra){    it->qtd += extra;}

int cmp_nome(const void *x, const void *y)
{
    const Item *a = (const Item*)x;
    const Item *b = (const Item*)y;

    return strcmp(a->nome, b->nome);
}
//qsort(v, n, sizeof(v), cmp_nome)

int main(){

}