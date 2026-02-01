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
	int x, y;in(x);in(y);
	printf("%d %d %d ", x + y, x - y, x * y);
	if (y == 0) printf("error");
	else printf("%d", x / y);
	return 0;
}

