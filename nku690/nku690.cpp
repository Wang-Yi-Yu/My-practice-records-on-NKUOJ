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
	scanf("%s", s + 1);int n = strlen(s + 1);
	for (int i = 1;i <= n;i++) {
		if ('A' <= s[i] && s[i] <= 'Z') putchar(s[i] - 'A' + 'a');
		else if ('a' <= s[i] && s[i] <= 'z') putchar(s[i] - 'a' + 'A');
	}
	return 0;
}
