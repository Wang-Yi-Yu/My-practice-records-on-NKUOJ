#include <cstdio>
using namespace std;
void in(int& n) {
    n = 0;int f = 1;char c = getchar();
    while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
    while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
    n *= f;
}
int Gcd(int x, int y) { return y ? Gcd(y, x % y) : x; }
int main() {
    /*freopen("709.in","r",stdin);
    freopen("709.out","w",stdout);*/
    int x, y;in(x);in(y);
    printf("%d", Gcd(x, y));
    return 0;
}