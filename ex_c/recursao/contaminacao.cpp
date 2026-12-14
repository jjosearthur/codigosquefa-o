#include <bits/stdc++.h>
using namespace std;

void contaminacao(char mat[51][51], int l, int c, int tl, int tc)
{
    if (l < 0 || l >= tl || c < 0 || c >= tc || mat[l][c] != 'A')
        return;

    mat[l][c] = 'T';

    contaminacao(mat, l, c-1, tl, tc);
    contaminacao(mat, l, c+1, tl, tc);
    contaminacao(mat, l-1, c, tl, tc);
    contaminacao(mat, l+1, c, tl, tc);
}

int main()
{
    int n, m;
    char mapa[51][51];

    while (cin >> n >> m && (n != 0 || m != 0))
    {
        for (int i = 0; i < n; i++)
            cin >> mapa[i];

        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                if (mapa[i][j] == 'T')
                {
                    contaminacao(mapa, i, j-1, n, m);
                    contaminacao(mapa, i, j+1, n, m);
                    contaminacao(mapa, i-1, j, n, m);
                    contaminacao(mapa, i+1, j, n, m);
                }
            }
        }

        for (int i = 0; i < n; i++)
            cout << mapa[i] << '\n';
    }

    return 0;
}
