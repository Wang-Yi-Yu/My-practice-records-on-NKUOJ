#include <cstdio>
using namespace std;
void in(int& n) {
    n = 0;int f = 1;char c = getchar();
    while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
    while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
    n *= f;
}
int main() {
    /*freopen(".in","r",stdin);
    freopen(".out","w",stdout);*/
    int n;in(n);
    for (int i = 1;i <= n + 1;i++) {
        if (i == 1 || i == n + 1) putchar('+');
        else putchar('|');
        for (int j = 1;j <= 2 * n - 1;j++)
            if (i == 1 || i == n + 1) putchar('-');
            else putchar(' ');
        if (i == 1 || i == n + 1) putchar('+');
        else putchar('|');
        puts("");
    }
    return 0;
}