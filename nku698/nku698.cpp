#include <cstdio>
#include <algorithm>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
double a[10];
int main() {
	/*freopen(".in","r",stdin);
	freopen(".out","w",stdout);*/
	double ans = 0.0;
	for (int i = 1;i <= 7;i++) {
		scanf("%lf", &a[i]);
		ans += a[i];
	}
	sort(a + 1, a + 8);
	printf("%.1lf", (ans - a[7]) / 6.0);
	return 0;
}

