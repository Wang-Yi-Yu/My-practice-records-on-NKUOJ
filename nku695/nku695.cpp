#include <cstdio>
#include <cstring>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
const int N = 1005;
char s[N];
int main() {
	/*freopen(".in","r",stdin);
	freopen(".out","w",stdout);*/
	scanf("%s", s + 1);int n = strlen(s + 1);
	for (int i = 1;i < n;i++) {
		if (n % i != 0) continue;
		bool ok = 1;
		for (int j = 1;j <= n / i;j++) {
			for (int k = 1;k <= i;k++)
				if (s[k] != s[i * (j - 1) + k]) { ok = 0;break; }
			if (!ok) break;
		}
		if (ok) { puts("true");return 0; }
	}
	printf("false");
	return 0;
}

