#include <cstdio>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
int main() {
	int* a = new int[1005];
	int n;in(n);
	for (int i = 1;i <= n;i++) in(*(a + i));
	for (int i = 1;i <= n;i++)
		if (*(a + i) % 2 == 0) printf("%d ", *(a + i));
	for (int i = 1;i <= n;i++)
		if (*(a + i) % 2 == 1) printf("%d ", *(a + i));
	delete[] a;
	return 0;
}
