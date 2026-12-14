#include <bits/stdc++.h>
#include <cstddef>

int *inter(const int *a, int na, const int *b, int nb, int *N) //vamo botar o B como maior
{
    int max = na > nb ? na : nb;
    if (max <= 0) 
        return NULL;
    *N=0;

    int *resultado = (int*) malloc(sizeof(int) * max);
    if (resultado == NULL) 
        return NULL;
    
    int i =0, j=0, k=0;

    while(i<na && j<nb)
    {
        if (a[i] == b[j]) 
        {
            resultado[k] = a[i];
            k++; i++; j++;
        }
        else if (a[i] < b[j]) 
            i++;
        else //a[i] > b[j])
            j++;
    }
    *N = k; //numero de elementos do vetor
    return resultado;
}

int somadig(int n)
{
    if(n<=0)
        return 0;
    
    return (n/10) + somadig(n%10); 
}

int maior(int *v, int n)
{
    if (n==1) 
        return v[0];
    int m = maior(v+1, n-1);
    return v[0] > m ? v[0] : m;
}

void contaminacao(char mat[51][51], int l, int c, int tl, int tc)
{
    if (l<0 || l>=tl || c<0 || c>=tc || mat[l][c] != 'A') 
    {
        return;
    }
    mat[l][c] = 'T';

    contaminacao(mat, l, c-1, tl, tc);
    contaminacao(mat, l, c+1, tl, tc);
    contaminacao(mat, l-1, c, tl, tc);
    contaminacao(mat, l+1, c, tl, tc);
}

void merge(int *v, int inicio, int m, int fim)
{
    int i=inicio, j=m+1, k=0;
    int A[fim-inicio+1];
    while (i<=m && j<fim) 
    {
        if (v[i] < v[j]) 
        {
            A[k++] = v[i++];
        }
        else
        {
            A[k++] = v[j++];
        }
    }
    while(i<=m)
        A[k++] = v[i++];
    while(j<=fim)
        A[k++] = v[j++];
    j=0;
    for (int j=0; j<k; j++) 
    {
        v[inicio+j] = A[j];
    }
}

void mergesort(int *v, int i, int f)
{
    if (i>f) 
        return;
    int m = i+(f-i)/2;
    mergesort(v, i, m);
    mergesort(v, m+1, f);
    merge(v, i, m, f);
}

typedef struct{
    int pinto;
} penis;


int cmp(const void *x, const void *y)
{
    const penis *a = (const penis*)x;
    const penis *b = (const penis*)y;

    return (a->pinto > b->pinto) - (a->pinto < b->pinto);
}

// qosrt(v, tamanho, sizeof(penis), cmp)

int cmp_int(const void*x, const void*y)
{
    int a = *(int*)x;


}

int main()
{
    char m[51][51];
    int l, c, tl, tc, n, ma;
    for (int i=0; i<n; i++) 
    {
        scanf("%c", m[i]);
    }
    for (int i = 0; i<n; i++) 
    {
        for (int j =0; j<ma; j++) 
        {
            if (m[i][j] == 'T') 
            {
                contaminacao(m, i, j-1, n, m);
                contaminacao(m, i, j+1, n, m);
                contaminacao(m, i-1, j, n, m);
                contaminacao(m, i+1, j, n, m);
            }
        }
    }
    for (int i=0; i<n; i++) 
    {
        printf("%s", m[i]);
    }


}