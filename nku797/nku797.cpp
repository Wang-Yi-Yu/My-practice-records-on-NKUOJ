#include <cstdio>
using namespace std;
void in(int& n) {
    int f = 1;char c = getchar();n = 0;
    while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
    while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
    n *= f;
}
const int N = 15;
int a[N][N];
int main() {
    /*freopen("test.txt","r",stdin);
    freopen("test.out","w",stdout);*/
    int x;in(x);
    for (int i = 1;i <= 5;i++)
        for (int j = 1;j <= 6;j++) in(a[i][j]);
    if (x == 1) {
        for (int j = 1;j <= 6;j++) {
            for (int i = 5;i >= 1;i--) printf("%d ", a[i][j]);
            puts("");
        }
    }
    else if (x == 2) {
        for (int i = 5;i >= 1;i--) {
            for (int j = 6;j >= 1;j--) printf("%d ", a[i][j]);
            puts("");
        }
    }
    else puts("WRONGINPUT!");
    return 0;
}