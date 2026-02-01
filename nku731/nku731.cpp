#include <cstdio>
using namespace std;
void in(int& n) {
    n = 0;int f = 1;char c = getchar();
    while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
    while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
    n *= f;
}
const int N = 1000005;
bool vis[N], npri[N];
int ner[N], pri[N];
int qur[N];
int Abs(int x) { return x > 0 ? x : -x; }
int main() {
    /*freopen(".in","r",stdin);
    freopen(".out","w",stdout);*/
    npri[0] = npri[1] = 1;int tot = 0;
    for (int i = 2;i <= N - 5;i++) {
        if (npri[i]) continue;
        pri[++tot] = i;
        for (int j = 2;i * j <= N - 5;j++)
            npri[i * j] = 1;
    }
    ner[1] = 2;
    for (int i = 1;i < tot;i++) {
        for (int j = pri[i];j <= (pri[i] + pri[i + 1]) / 2;j++)
            ner[j] = pri[i];
        for (int j = (pri[i] + pri[i + 1]) / 2 + 1;j <= pri[i + 1];j++)
            ner[j] = pri[i + 1];
    }
    int t;in(t);bool ok = 1;
    for (int i = 1;i <= t;i++) {
        in(qur[i]);
        if (qur[i] <= 0 || qur[i] >= N - 5) ok = 0;
    }
    if (!ok) { puts("INCORRECT INPUT!");return 0; }
    for (int i = 1;i <= t;i++) {
        printf("%d %d\n", ner[qur[i]], Abs(qur[i] - ner[qur[i]]));
    }
    return 0;
}