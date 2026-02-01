#include <cstdio>
#include <algorithm>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
int a[4];
int main() {
	/*freopen(".in","r",stdin);
	freopen(".out","w",stdout);*/
	for (int i = 1;i <= 3;i++) {
		in(a[i]);
	}
	sort(a + 1, a + 4);
	printf("%d %d %d\n", a[3], a[1], a[1] + a[2] + a[3]);
	return 0;
}

