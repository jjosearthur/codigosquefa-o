#include <bits/stdc++.h>

typedef struct { int num; int ocorr; char texto[60]; } Linha;


int contar_substring(const char* s, const char* p)
{
    int i=0, j, c =0;
    for (; s[i]; i++) 
    {
        j =0;
        for(; s[i+j] && p[j] && s[i+j] == p[j]; j++);

        if(p[j] == '\0')
            c++;
    }
    return c;
}
int cmp(const void* x, const void *y)
{
    const Linha *a = (const Linha*)x;
    const Linha *b = (const Linha*)y;

    return (a->num > b->num) - (a->num < b->num);
}

int main()
{
    
    Linha *v;
    qsort(v, 10, sizeof(Linha), cmp);



}