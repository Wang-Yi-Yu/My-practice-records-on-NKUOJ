#include <cstdio>
#include <string>
#include <iostream>
#include <algorithm>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
const int N = 200005;
string a[N];
int main() {
	/*freopen(".in","r",stdin);
	freopen(".out","w",stdout);*/
	int n;in(n);
	for (int i = 1;i <= n;i++) cin >> a[i];
	sort(a + 1, a + n + 1);
	for (int i = 1;i <= n;i++) cout << a[i] << endl;
	return 0;
}

