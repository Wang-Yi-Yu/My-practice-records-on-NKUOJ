#include <cstdio>
#include <algorithm>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
char s[55][55];
int main() {
	/*freopen(".in","r",stdin);
	freopen(".out","w",stdout);*/
	int n;in(n);
	for (int i = 1;i <= n;i++) {
		for (int j = 1;j <= n;j++) s[i][j] = '*';
		int tot = min(i - 1, n - i);
		for (int j = 0;j < tot;j++) s[i][(n + 1) / 2 + j] = s[i][(n + 1) / 2 - j] = ' ';
		for (int j = 1;j <= n;j++) putchar(s[i][j]);
		puts("");
	}
	return 0;
}

