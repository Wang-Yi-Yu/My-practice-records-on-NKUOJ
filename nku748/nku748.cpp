#include <cstdio>
using namespace std;
void in(int& n) {
    int f = 1;char c = getchar();n = 0;
    while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
    while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
    n *= f;
}
int a[15];
void Swap(int& x, int& y) {
    if ((&x) == (&y)) return;
    x = x + y;y = x - y;x = x - y;
}
void Sort(int a[], int n) {
    for (int i = 1;i <= n;i++) {
        int pos = i;
        for (int j = i;j <= n;j++)
            if (a[j] < a[pos])
                pos = j;
        //if (i!=pos) 
        Swap(a[i], a[pos]);
        /*printf ("%d ",pos);
        for (int j=1;j<=4;j++) printf ("%d ",a[j]);
        puts("");*/
    }
}
int main() {
    /*freopen("test.txt","r",stdin);
    freopen("test.out","w",stdout);*/
    for (int i = 1;i <= 4;i++) in(a[i]);
    Sort(a, 4);
    for (int i = 1;i <= 4;i++) printf("%d ", a[i]);
    return 0;
}