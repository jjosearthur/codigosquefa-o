#include <bits/stdc++.h>
using namespace std;

typedef struct{
    int n;
    char nome[100];
} strut;

int cmp(const void *x, const void *y)
{
    int a =*(int*)x;
    int b =*(int*)y;

    return (a>b) - (a<b);
}
int cmpstruct (const void *x, const void *y)
{
    const strut *a = (const strut*)x;
    const strut *b = (const strut*)y;

    return (a->n > b->n) - (a->n < b->n);
}