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
const int N = 2000005;
char s[N];
bool vis[105];
int main() {
	/*freopen("676.in","r",stdin);
	freopen("676.out","w",stdout);*/
	scanf("%s", s + 1);int n = strlen(s + 1);
	int pre = 1, ans = 0, len = 0;
	for (int i = 1;i <= n;i++) {
		if (vis[s[i] - 'a']) {
			while (s[pre] != s[i] && pre < i) {
				len--;vis[s[pre++] - 'a'] = 0;
			}
			len--;vis[s[pre++] - 'a'] = 0;
		}
		vis[s[i] - 'a'] = 1;
		ans = max(ans, ++len);
		//printf ("%d ",len);
	}
	printf("%d", ans);
	return 0;
}

