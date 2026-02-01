#include <cstdio>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
const int N = 10005;
int a[N];
int main() {
	/*freopen(".in","r",stdin);
	freopen(".out","w",stdout);*/
	a[0] = a[1] = 1;
	int n;in(n);
	for (int i = 2;i <= n;i++) a[i] = a[i - 1] + a[i - 2];
	printf("%d", a[n]);
	return 0;
}

