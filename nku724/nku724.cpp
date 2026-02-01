#include <cstdio>
using namespace std;
void in(int& n) {
    n = 0;int f = 1;char c = getchar();
    while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
    while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
    n *= f;
}
const int N = 10005;
bool vis[N], npri[N];
int main() {
    /*freopen(".in","r",stdin);
    freopen(".out","w",stdout);*/
    npri[0] = npri[1] = 1;int tot = 0;
    for (int i = 2;i <= N - 5;i++) {
        if (npri[i]) continue;
        for (int j = 2;i * j <= N - 5;j++)
            npri[i * j] = 1;
    }
    int n;in(n);
    long long ans = 0;
    for (int i = 1;i < n;i++) {
        if (!npri[i]) ans += i * 1ll;
    }
    printf("%lld", ans);
    return 0;
}