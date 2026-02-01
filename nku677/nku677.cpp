#include <cstdio>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
char a[15], b[15];
int ans[15];
int main() {
	/*freopen(".in","r",stdin);
	freopen(".out","w",stdout);*/
	scanf("%s", a + 1);scanf("%s", b + 1);
	for (int i = 4;i >= 1;i--) {
		ans[i] += a[i] - '0' + b[i] - '0';
		ans[i - 1] += ans[i] / 2;
		ans[i] %= 2;
	}
	for (int i = 1;i <= 4;i++) printf("%d", ans[i]);
	return 0;
}

