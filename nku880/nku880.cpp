#include <cstdio>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
void Swap(int* pa, int* pb) {
	int tmp = *pa;
	*pa = *pb;
	*pb = tmp;
}
int main() {
	int* a = new int[105];
	int n;in(n);
	for (int i = 1;i <= n;i++) in(*(a + i));
	for (int i = 1;i <= n;i++) {
		for (int j = i;j <= n;j++)
			if (*(a + i) < *(a + j))
				Swap(a + i, a + j);
		printf("%d ", *(a + i));
	}
	return 0;
}
