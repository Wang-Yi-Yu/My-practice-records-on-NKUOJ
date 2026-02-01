#include <cstdio>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
const int N = 55;
long long ans[N][N];
int main() {
	/*freopen(".in","r",stdin);
	freopen(".out","w",stdout);*/
	ans[1][1] = 1;
	for (int i = 2;i <= 50;i++) {
		for (int j = 1;j <= 50;j++)
			ans[i][j] = ans[i - 1][j - 1] + ans[i - 1][j];
	}
	int t;in(t);
	while (t--) {
		int x, y;in(x);in(y);
		if (x < 1 || y < 1 || x < y) puts("0");
		else printf("%d\n", ans[x][y]);
	}
	return 0;
}

