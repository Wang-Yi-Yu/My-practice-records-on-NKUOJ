#include <cstdio>
#include <algorithm>
#include <map>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
const int N = 200005;
int a[N], b[N];
int main() {
	/*freopen(".in","r",stdin);
	freopen(".out","w",stdout);*/
	int n;in(n);map<int, int> mp;
	for (int i = 1;i <= n;i++) {
		in(a[i]);b[i] = a[i];
	}
	sort(a + 1, a + n + 1);int x;in(x);
	bool ok = 1;
	for (int i = 1;i <= n;i++) {
		printf("%d ", a[i]);
		mp[a[i]] = i;
		if (a[i] != b[i]) ok = 0;
	}
	puts("");
	if (ok) printf("ordered");
	else printf("unordered");

	if (mp.find(x) != mp.end()) printf(" 1 %d", mp[x] - 1);
	else puts(" 0 -1");
	return 0;
}

