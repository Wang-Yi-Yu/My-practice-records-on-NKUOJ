#include <cstdio>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
const int N = 100005;
int a[N];
int main() {
	/*freopen(".in","r",stdin);
	freopen(".out","w",stdout);*/
	int x, y;in(x);in(y);
	int n;in(n);
	for (int i = 0;i < n;i++) in(a[i]);
	if (x != 1 && x != 2) { puts("WRONG INPUT!");return 0; }
	if (x == 2) y *= -1;
	for (int i = 0;i < n;i++) {
		printf("%d ", a[(i + y + n) % n]);
	}
	return 0;
}

