#include <cstdio>
#include <cstring>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
char s[151];
int main() {
	/*freopen(".in","r",stdin);
	freopen(".out","w",stdout);*/
	scanf("%s", s + 1);int n = strlen(s + 1);
	bool ok = 1;int ans = 0;
	for (int i = 1;i <= n;i++) {
		ans = (ans * 2) + s[i] - '0';
		if (s[i] != '1' && s[i] != '0') { ok = 0;break; }
	}
	if (ok)	printf("%d\n", ans);
	else puts("ERROR");
	return 0;
}

