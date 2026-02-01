#include <cstdio>
#include <cstring>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
const int N = 1000005;
char s[N];
int main() {
	/*freopen(".in","r",stdin);
	freopen(".out","w",stdout);*/
	int t;in(t);
	while (t--) {
		scanf("%s", s + 1);int n = strlen(s + 1);
		for (int i = 1;i <= n;i++) {
			if (i & 1) {
				if (s[i] == 'a') s[i] = 'b';
				else s[i] = 'a';
			}
			else {
				if (s[i] == 'z') s[i] = 'y';
				else s[i] = 'z';
			}
		}
		printf("%s\n", s + 1);
	}
	return 0;
}

