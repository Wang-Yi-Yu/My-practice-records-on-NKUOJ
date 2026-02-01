#include <cstdio>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
const int N = 105;
int a[N][N], b[N][N];
int main() {
	int n, m;in(n);in(m);
	for (int i = 0;i < n;i++)
		for (int j = 0;j < m;j++)
			in(a[i][j]);
	for (int i = 0;i < n;i++)
		for (int j = 0;j < m;j++)
			in(b[i][j]);
	int (*pa)[N] = a, (*pb)[N] = b;
	for (int i = 0;i < n;i++)
		for (int j = 0;j < m;j++) {
			(*(pa + i))[j] += (*(pb + i))[j];
		}
	for (int i = 0;i < n;i++, puts(""))
		for (int j = 0;j < m;j++)
			printf("%d ", (*(pa + i))[j]);
	return 0;
}
