#include <cstdio>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
int main() {
	/*freopen(".in","r",stdin);
	freopen(".out","w",stdout);*/
	int n;in(n);
	if (n & 1) {
		for (int i = n;i > 0;i -= 2) {
			for (int j = 1;j <= (n - i) / 2;j++) putchar(' ');
			for (int j = 1;j <= i;j++) putchar('*');
			puts("");
		}
	}
	else {
		for (int i = 1;i <= n;i++) {
			for (int j = 1;j <= n;j++) putchar('*');
			puts("");
		}
	}
	return 0;
}

