#include <cstdio>
#include <iostream>
#include <string>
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
	string a, b;cin >> a >> b;
	int n = a.size(), m = b.size();
	int p = 0;
	for (int i = 0;i < n;i++) {
		bool ok = 1;
		for (int j = 0;j < m;j++)
			if (a[i + j] != b[j]) { ok = 0;break; }
		if (ok) i += m - 1;
		else putchar(a[i]);
	}
	return 0;
}

