#include <cstdio>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
bool check(int x, int y) {
	return (x / 10 == y % 10) && (x % 10 == y / 10);
}
void Add(int& x, int& y) {
	y++;
	if (y == 60) { x++;y = 0; }
	if (x == 24) x = 0;
}
int main() {
	/*freopen(".in","r",stdin);
	freopen(".out","w",stdout);*/
	int t;in(t);
	while (t--) {
		int x, y;in(x);in(y);
		while (1) {
			Add(x, y);
			if (check(x, y)) {
				printf("%d%d:%d%d\n", x / 10, x % 10, y / 10, y % 10);
				break;
			}
		}
	}
	return 0;
}

