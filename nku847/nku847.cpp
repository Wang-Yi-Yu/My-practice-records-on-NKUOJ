#include <cstdio>
using namespace std;
void in(int& n) {
    n = 0;int f = 1;char c = getchar();
    while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
    while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
    n *= f;
}
const int N = 105;
int a[N][N], b[5][5] = { {0,0,0,0},{0,1,1,0},{0,1,1,0},{0,0,0,0} };
int main() {
    /*freopen("test.txt","r",stdin);
    freopen("test.out","w",stdout);*/
    int n, m;in(n);in(m);
    for (int i = 1;i <= n;i++)
        for (int j = 1;j <= m;j++) in(a[i][j]);
    bool ok = 0;
    for (int i = 1;i + 3 <= n && (!ok);i++)
        for (int j = 1;j + 3 <= m && (!ok);j++) {
            bool tmp = 1;
            for (int k = 0;k < 4 && tmp;k++)
                for (int l = 0;l < 4 && tmp;l++)
                    if (a[i + k][j + l] != b[k][l]) { tmp = 0;break; }
            ok |= tmp;
        }
    puts(ok ? "Yes" : "No");
    return 0;
}