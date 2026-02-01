#include <cstdio>
#include <algorithm>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
int main() {
	int n;in(n);
	int* p = new int[n];
	int mx = -(1 << 30);
	for (int i = 0;i < n;i++) {
		in(*(p + i));
		mx = max(mx, *(p + i));
	}
	printf("%d", mx);
	delete[]p;
	return 0;
}
