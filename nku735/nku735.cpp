#include <cstdio>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
const int N = 1005;
int a[N][N];
int main() {
	/*freopen("735.in","r",stdin);
	freopen("735.out","w",stdout);*/
	int n;in(n);
	for (int i = 0;i <= n;i++) {
		a[i][0] = a[i][i] = 1;
		if (i == 0) continue;
		for (int j = 1;j < i;j++)
			a[i][j] = a[i - 1][j] + a[i - 1][j - 1];
	}
	for (int i = 0;i < n;i++) {
		for (int j = 0;j <= i;j++)
			printf("%d ", a[i][j]);
		puts("");
	}
	return 0;
}

