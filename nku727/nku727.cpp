#include <cstdio>
#include <cstring>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
const int N = 105;
char s[N], op[5], ans[N];
int main() {
	/*freopen(".in","r",stdin);
	freopen(".out","w",stdout);*/
	int t;in(t);
	while (t--) {
		scanf("%s", s + 1);scanf("%s", op);
		int n = strlen(s + 1), x;in(x);x = (x - 1 + n) % n + 1;
		if (op[0] == 'L') {
			int tot = 0;
			for (int i = x + 1;i <= n;i++)
				ans[++tot] = s[i];
			for (int i = 1;i <= x;i++)
				ans[++tot] = s[i];
		}
		else if (op[0] == 'R') {
			int tot = 0;
			for (int i = n - x + 1;i <= n;i++)
				ans[++tot] = s[i];
			for (int i = 1;i <= n - x;i++)
				ans[++tot] = s[i];
		}
		else {
			for (int i = 1;i <= n;i++) ans[i] = s[i];
		}
		for (int i = 1;i <= n;i += 2) putchar(ans[i]);
		puts("");
	}
	return 0;
}

