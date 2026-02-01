#include <cstdio>
using namespace std;
void in(int& n) {
    int f = 1;char c = getchar();n = 0;
    while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
    while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
    n *= f;
}
const int N = 15;
int a[N][N], b[N][N];
int main() {
    /*freopen("test.txt","r",stdin);
    freopen("test.out","w",stdout);*/
    int n = 5;
    for (int i = 1;i <= n;i++)
        for (int j = 1;j <= n;j++) in(a[i][j]);
    for (int i = 1;i <= n;i++)
        for (int j = 1;j <= n;j++) in(b[i][j]);
    for (int i = 1;i <= n;i++) {
        for (int j = 1;j <= n;j++) {
            int sum = 0;
            for (int k = 1;k <= n;k++)
                sum += a[i][k] * b[k][j];
            printf("%d ", sum);
        }
        puts("");
    }
    return 0;
}