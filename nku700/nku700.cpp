#include <cstdio>
using namespace std;
void llin(long long& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
int a[15];
int main() {
	/*freopen(".in","r",stdin);
	freopen(".out","w",stdout);*/
	long long n;llin(n);
	int cnt = 0;
	while (n) {
		a[++cnt] = n % 16;
		n /= 16;
	}
	printf("0x");
	for (int i = 8;i >= 1;i--)
		if (a[i] < 10) printf("%d", a[i]);
		else printf("%c", 'A' + a[i] - 10);

	return 0;
}

