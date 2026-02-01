#include <cstdio>
#include <algorithm>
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
	int n, m;in(n);in(m);n += m;
	for (int i = 1;i <= n;i++) in(a[i]);
	sort(a + 1, a + n + 1);
	for (int i = 1;i <= n;i++)
		if (a[i] != a[i - 1]) printf("%d ", a[i]);
	return 0;
}

