#include <cstdio>
#include <algorithm>
using namespace std;
void in(long long& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
long long calc(long long x, long long c) {
	long long ans = 0;
	while (x) ans += (x /= c);
	return ans;
}
int main() {
	/*freopen(".in","r",stdin);
	freopen(".out","w",stdout);*/
	long long n;in(n);
	printf("%lld", min(calc(n, 2ll), calc(n, 5ll)));
	return 0;
}
