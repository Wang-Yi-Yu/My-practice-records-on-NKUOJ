#include <cstdio>
#include <algorithm>
#include <cstring>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
const int N = 1000005;
int a[N], tim[305];
char s[N];
int main() {
	/*freopen(".in","r",stdin);
	freopen(".out","w",stdout);*/
	int n, m;in(n);in(m);
	for (int i = 1;i <= n;i++) in(a[i]);
	sort(a + 1, a + n + 1);
	bool ok = 0;
	for (int i = 1;i <= n;i++)
		if (a[i] & 1) { ok = 1;printf("%d ", a[i]); }
	puts(ok ? "" : "No Odd!");
	for (int i = 1;i <= m;i++) {
		double x;scanf("%lf", &x);
		a[i] = (int)(x + 0.5);
		//printf ("%d ",a[i]);
	}
	sort(a + 1, a + m + 1);
	ok = 0;
	for (int i = 1;i <= m;i++)
		if (a[i] & 1) { ok = 1;printf("%d ", a[i]); }
	puts(ok ? "" : "No Odd!");
	scanf("%s", s + 1);n = strlen(s + 1);
	for (int i = 1;i <= n;i++) {
		tim[s[i]]++;
	}
	ok = 0;
	for (int i = 0;i <= 300;i++)
		if (tim[i] & 1) { ok = 1;printf("%c ", i); }
	puts(ok ? "" : "No Odd!");
	return 0;
}

