#include <cstdio>
#include <algorithm>
#include <string>
#include <iostream>
using namespace std;
void in(int& n) {
    n = 0;int f = 1;char c = getchar();
    while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
    while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
    n *= f;
}
const int N = 105;
struct Node {
    string id, nam;
    char fm, scr;
    int tot;
}a[N];
bool cmp(Node p, Node q) {
    if (p.tot != q.tot) return p.tot > q.tot;
    return p.id < q.id;
}
int main() {
    /*freopen("test.txt","r",stdin);
    freopen("test.out","w",stdout);*/
    int n;in(n);
    for (int i = 1;i <= n;i++) {
        cin >> a[i].id >> a[i].nam >> a[i].fm >> a[i].scr;
        int x, y;in(x);in(y);
        a[i].tot = x + y;
    }
    sort(a + 1, a + n + 1, cmp);
    for (int i = 1;i <= n;i++)
        if (a[i].scr != 'D')
            cout << a[i].id << " " << a[i].nam << " " << a[i].fm << " " << a[i].tot << endl;
    return 0;
}