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
	int x, y;in(x);in(y);x ^= y;
	int ans = 0;
	while (x) { ans += (x & 1);x >>= 1; }
	printf("%d", ans);
	return 0;
}

