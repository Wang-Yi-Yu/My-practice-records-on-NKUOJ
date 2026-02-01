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
char a[N], b[N];
int main() {
	/*freopen(".in","r",stdin);
	freopen(".out","w",stdout);*/
	scanf("%s", a + 1);scanf("%s", b + 1);
	int n = strlen(a + 1), m = strlen(b + 1);
	for (int i = 1;i <= n;i++) {
		bool ok = 1;
		for (int j = 1;j <= m;j++) {
			if (a[i + j - 1] != b[j]) { ok = 0;break; }

		}
		if (ok) {
			for (int j = 1;j < i;j++) printf("%c", a[j]);
			return 0;
		}
	}
	puts("Not found");
	return 0;
}

