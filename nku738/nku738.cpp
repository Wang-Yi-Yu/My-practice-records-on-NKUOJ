#include <cstdio>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
const int N = 105;
bool a[N];
int main() {
	/*freopen("738.in","r",stdin);
	freopen("738.out","w",stdout);*/
	int n;in(n);
	int cnt = 0;
	while (n) {
		a[++cnt] = (n & 1);
		n >>= 1;
	}
	for (int i = cnt;i >= 1;i--) printf("%d", a[i]);
	return 0;
}

