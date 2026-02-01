#include <cstdio>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
const int N = 55;
int ans[N];
int main() {
	/*freopen(".in","r",stdin);
	freopen(".out","w",stdout);*/
	int n;in(n);
	int tot = 0;
	while (n) {
		ans[++tot] = n & 1;
		n >>= 1;
	}
	for (int i = tot;i >= 1;i--) printf("%d", ans[i]);
	return 0;
}

