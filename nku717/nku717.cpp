#include <cstdio>
#include <iostream>
#include <iomanip>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
int a[15];
int nxt(int x) { return x % 12 + 1; }
int main() {
	/*freopen(".in","r",stdin);
	freopen(".out","w",stdout);*/
	for (int i = 1;i <= 12;i++) a[i] = i;
	int t = 11, now = 1;
	int n;in(n);
	while (t--) {
		for (int i = 1;i < n;i++) {
			now = nxt(now);
			while (a[now] == 0) now = nxt(now);
		}
		a[now] = 0;
		now = nxt(now);
		while (a[now] == 0) now = nxt(now);
		for (int i = 1;i <= 12;i++) cout << setw(3) << a[i];
		puts("");
	}
	cout << setw(3) << now;
	return 0;
}

