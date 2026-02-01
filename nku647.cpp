#include <cstdio>
using namespace std;
void in(int& x) {
    int f = 1;x = 0;char c = getchar();
    while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
    while ('0' <= c && c <= '9') { x = x * 10 + (c - '0');c = getchar(); }
    x *= f;
}
int main() {
    /*freopen("ex2.txt","r",stdin);
    freopen("ex2.out","w",stdout);*/
    double r, h;scanf("%lf %lf", &r, &h);
    double pi = 3.14159;
    printf("%.3lf", 2.0 * pi * r * (r + h));
    return 0;
}