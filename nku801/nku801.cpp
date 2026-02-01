#include <cstdio>
#include <algorithm>
using namespace std;
void in(int& n) {
    char c = getchar();int f = 1;n = 0;
    while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
    while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
    n *= f;
}
const int N = 2005;
int a[N][N];
int main() {
    /*freopen("all.txt","r",stdin);
    freopen("all.out","w",stdout);*/
    int n, m;in(n);in(m);
    for (int i = 0;i < n;i++)
        for (int j = 0;j < m;j++) in(a[i][j]);
    int x, y;in(x);in(y);
    if (x < 0 || x >= n || y < 0 || y >= m) { puts("WRONG INPUT!");return 0; }
    double ans = (double)(-1e15), sum = 0;
    for (int i = 0;i <= x;i++)
        for (int j = 0;j <= y;j++) sum += a[i][j] * 1.0;
    ans = max(ans, sum / (1.0 * (x + 1) * (y + 1)));sum = 0;
    for (int i = 0;i <= x;i++)
        for (int j = y + 1;j < m;j++) sum += a[i][j] * 1.0;
    ans = max(ans, sum / (1.0 * (x + 1) * (m - y - 1)));sum = 0;
    for (int i = x + 1;i < n;i++)
        for (int j = 0;j <= y;j++) sum += a[i][j] * 1.0;
    ans = max(ans, sum / (1.0 * (n - x - 1) * (y + 1)));sum = 0;
    for (int i = x + 1;i < n;i++)
        for (int j = y + 1;j < m;j++) sum += a[i][j] * 1.0;
    ans = max(ans, sum / (1.0 * (n - x - 1) * (m - y - 1)));sum = 0;
    printf("%g", ans);
    return 0;
}