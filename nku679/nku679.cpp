#include <cstdio>
using namespace std;
void in(int& n) {
    n = 0;int f = 1;char c = getchar();
    while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
    while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
    n *= f;
}
int main() {
    /*freopen("736.in","r",stdin);
    freopen("736.out","w",stdout);*/
    int n;in(n);
    for (int i = 1;i <= n;i++) {
        for (int j = 1;j < i;j++) putchar(' ');
        for (int j = 1;j <= 2 * (n - i + 1);j++) putchar('*');
        puts("");
    }
    return 0;
}