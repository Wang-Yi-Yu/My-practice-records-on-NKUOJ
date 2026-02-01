#include <cstdio>
#include <algorithm>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
int a[15];
int main() {
	/*freopen(".in","r",stdin);
	freopen(".out","w",stdout);*/
	for (int i = 1;i <= 4;i++) in(a[i]);
	sort(a + 1, a + 5);
	for (int i = 1;i <= 4;i++) printf("%d ", a[i]);
	return 0;
}

