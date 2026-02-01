#include <cstdio>
using namespace std;
void in(int& x) {
    int f = 1;x = 0;char c = getchar();
    while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
    while ('0' <= c && c <= '9') { x = x * 10 + (c - '0');c = getchar(); }
    x *= f;
}
int main() {
    /*freopen("ex4.txt","r",stdin);
    freopen("ex4.out","w",stdout);*/
    int a, b;in(a);in(b);
    printf("%d %d", b, a);
    return 0;
}