#include <bits/stdc++.h>

typedef struct
{
    int id;
    char nome[20];
}penis;
int qsort (const void *x, const void *y)
{
    int a = *(int*)x;
    int b = *(int *)y;
    return (a>b) - (a<b);
}
int qsort_com_2 (const void *x, const void *y)
{
    const penis *a = (const penis*)x;
    const penis *b = (const penis*)y;

    char c = strcmp(a->nome, b->nome);
    if (c) return c;

    return (a->id > b->id) - (a->id < b->id);
}


int main()
{
    penis v[5];
    qsort(v, 5, sizeof(v), qsort_com_2);
}
