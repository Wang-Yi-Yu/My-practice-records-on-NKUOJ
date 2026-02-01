#include <cstdio>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
const int N = 100005;
int f[N];
int main() {
	/*freopen(".in","r",stdin);
	freopen(".out","w",stdout);*/
	f[0] = f[1] = 1;int n;in(n);
	for (int i = 2;;i++) {
		f[i] = f[i - 1] + f[i - 2];
		if (f[i] > n) { printf("%d", f[i - 1]);break; }
	}
	return 0;
}

