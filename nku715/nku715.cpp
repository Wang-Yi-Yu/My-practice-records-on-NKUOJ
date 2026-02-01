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
	/*freopen("715.in","r",stdin);
	freopen("715.out","w",stdout);*/
	scanf("%s", s + 1);int n = strlen(s + 1);
	for (int i = n;i >= 1;i--) printf("%c ", s[i]);
	return 0;
}

