#include <cstdio>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
int day[15] = { 0,31,28,31,30,31,30,31,31,30,31,30,31 };
bool check(int x) {
	return (x % 400 == 0) || ((x % 4 == 0) && (x % 100 != 0));
}
int main() {
	/*freopen("712.in","r",stdin);
	freopen("712.out","w",stdout);*/
	int x, y;in(x);in(y);
	if (check(x) && y == 2) printf("%d", day[y] + 1);
	else printf("%d", day[y]);
	return 0;
}

