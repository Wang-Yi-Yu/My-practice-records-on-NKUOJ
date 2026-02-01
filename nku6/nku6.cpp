#include <cstdio>
#include <string>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
const int N = 1005;
char s[N][N];
int main() {
	/*freopen("nku6.in","r",stdin);
	freopen("nku6.out","w",stdout);*/
	int n, m;in(n);in(m);
	for (int i = 1;i <= n;i++) {
		scanf("%s", s[i] + 1);
		for (int j = 1;j <= m;j++)
			if ('A' <= s[i][j] && s[i][j] <= 'Z')
				s[i][j] = s[i][j] - 'A' + 'a';
	}
	string ss = "nankai";
	long long ans = 0;
	for (int i = 1;i <= n;i++) {
		for (int j = 1;j + 5 <= m;j++) {
			bool ok = 1;
			for (int k = 0;k < 6;k++)
				if (s[i][j + k] != ss[k]) { ok = 0;break; }
			if (ok) ans++;
		}
	}
	for (int j = 1;j <= m;j++) {
		for (int i = 1;i + 5 <= n;i++) {
			bool ok = 1;
			for (int k = 0;k < 6;k++)
				if (s[i + k][j] != ss[k]) { ok = 0;break; }
			if (ok) ans++;
		}
	}
	printf("%lld\n", ans);
	return 0;
}

