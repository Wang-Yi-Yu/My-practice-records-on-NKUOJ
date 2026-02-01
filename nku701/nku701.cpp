#include <cstdio>
using namespace std;
void llin(long long& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
int a[35];
int main() {
	/*freopen(".in","r",stdin);
	freopen(".out","w",stdout);*/
	long long n;llin(n);
	int cnt = 0;
	while (n) {
		a[++cnt] = n % 2;
		n /= 2;
	}

	for (int i = 1;i <= 32;i++) {
		printf("%d", a[32 - i + 1]);
		if (i % 4 == 0) putchar(' ');
	}
	return 0;
}

