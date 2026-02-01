#include <cstdio>
#include <string>
#include <iostream>
#include <algorithm>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
const int N = 105;
int op;
struct Node {
	string id, nam;
	double scr[5];
}a[N];
bool cmp(Node p, Node q) {
	if (p.scr[op] != q.scr[op]) return p.scr[op] > q.scr[op];
	return p.id < q.id;
}
int main() {
	/*freopen(".in","r",stdin);
	freopen(".out","w",stdout);*/
	int n;in(n);
	for (int i = 1;i <= n;i++) {
		cin >> a[i].id >> a[i].nam;
		for (int j = 1;j <= 3;j++) cin >> a[i].scr[j];
	}
	in(op);
	if (op <= 0 || op > 3) { puts("ERROR");return 0; }
	sort(a + 1, a + n + 1, cmp);
	for (int i = 1;i <= n;i++)
		cout << a[i].id << " " << a[i].nam << endl;
	return 0;
}

