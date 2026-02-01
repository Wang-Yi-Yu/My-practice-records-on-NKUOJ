#include <cstdio>
#include <cstring>
#include <algorithm>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
const int N = 1005;
char s[N];
int len[N];
int main() {
	/*freopen(".in","r",stdin);
	freopen(".out","w",stdout);*/
	scanf("%s", s + 1);int n = strlen(s + 1);
	int ans = 0;
	for (int i = 1;i <= n;i++) {
		len[i] = (s[i] == s[i - 1]) ? len[i - 1] + 1 : 1;
		ans = max(ans, len[i]);
	}
	printf("%d", ans);

	return 0;
}

