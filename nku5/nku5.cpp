#include <cstdio>
#include <algorithm>
#include <cstring>
using namespace std;
void in(int& n) {
    n = 0;int f = 1;char c = getchar();
    while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
    while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
    n *= f;
}
const int N = 55;
char a[N], b[N];
int ans[N];
int main() {
    /*freopen("test.txt","r",stdin);
    freopen("test.out","w",stdout);*/
    scanf("%s", a + 1);scanf("%s", b + 1);
    int n = strlen(a + 1), m = strlen(b + 1);
    int cnt = 0;
    for (int i = n, j = m;i >= 1 && j >= 1;i--, j--) {
        int x = a[i] - '0', y = b[j] - '0';
        ans[++cnt] += x + y;
        if (ans[cnt] >= 10) {
            ans[cnt] -= 10;
            ans[cnt + 1]++;
        }
    }
    for (int i = min(n, m) + 1;i <= max(n, m);i++) {
        if (i <= n) ans[++cnt] += a[n - i + 1] - '0';
        if (i <= m) ans[++cnt] += b[m - i + 1] - '0';
        if (ans[cnt] >= 10) {
            ans[cnt] -= 10;
            ans[cnt + 1]++;
        }
    }
    if (ans[cnt + 1]) cnt++;
    for (int i = cnt;i >= 1;i--)
        printf("%d", ans[i]);
    return 0;
}