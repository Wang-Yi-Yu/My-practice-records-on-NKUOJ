#include <cstdio>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
int a[5];
int main() {
	/*freopen("711.in","r",stdin);
	freopen("711.out","w",stdout);*/
	for (int i = 1;i <= 3;i++) {
		in(a[i]);int x = a[i];
		if (x < 60) printf("E ");
		else if (x < 70) printf("D ");
		else if (x < 80) printf("C ");
		else if (x < 90) printf("B ");
		else printf("A ");
	}
	printf("%d", (a[1] + a[2] + a[3]) / 3);
	return 0;
}

