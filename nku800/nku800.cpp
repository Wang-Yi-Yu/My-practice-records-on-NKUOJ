#include <cstdio>
using namespace std;
void in(long long& n) {
    char c = getchar();int f = 1;n = 0;
    while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
    while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
    n *= f;
}
int a[105];
int main() {
    /*freopen("all.txt","r",stdin);
    freopen("all.out","w",stdout);*/
    long long n;in(n);
    int cnt = 0;
    while (n) {
        a[++cnt] = n % 16;
        n /= 16;
    }
    printf("0x");
    for (int i = 8;i >= 1;i--)
        if (a[i] < 10) printf("%d", a[i]);
        else putchar(a[i] - 10 + 'A');
    return 0;
}