#include <cstdio>
using namespace std;
void in(int& x) {
    int f = 1;x = 0;char c = getchar();
    while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
    while ('0' <= c && c <= '9') { x = x * 10 + (c - '0');c = getchar(); }
    x *= f;
}
int main() {
    /*freopen("ex3.txt","r",stdin);
    freopen("ex3.out","w",stdout);*/
    int n;in(n);
    printf("%d%d%d", n % 10, n / 10 % 10, n / 100);
    return 0;
}