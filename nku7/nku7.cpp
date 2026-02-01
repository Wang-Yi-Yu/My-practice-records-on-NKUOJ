#include <cstdio>
#include <cmath>
#include <algorithm>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
int main() {
	/*freopen("nku7.in","r",stdin);
	freopen("nku8.out","w",stdout);*/
	int n;in(n);
	double x, y;scanf("%lf %lf", &x, &y);
	double ans = 1.0 * (1 << 30);
	for (int i = 1;i <= n;i++) {
		double x0, y0, r;scanf("%lf %lf %lf", &x0, &y0, &r);
		ans = min(ans, max(0.0, sqrt((x - x0) * (x - x0) + (y - y0) * (y - y0)) - r));
	}
	printf("%.2lf", ans);
	return 0;
}

