#include <cstdio>
#include <iostream>
#include <iomanip>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
bool check(int x) {
	return (x % 400 == 0) || ((x % 4 == 0) && (x % 100 != 0));
}
int day[15] = { 0,31,28,31,30,31,30,31,31,30,31,30,31 };
int main() {
	/*freopen(".in","r",stdin);
	freopen(".out","w",stdout);*/
	int x, y, z;in(x);in(y);in(z);
	if (check(x)) day[2]++;
	if (z > 12 || y < 0 || y>6) { puts("ERROR");return 0; }
	int now = y;
	for (int i = 1;i < z;i++) now += day[i];
	//if (check(x)&&z>=3) now++;
	now %= 7;
	for (int i = 0;i < now;i++) cout << setw(4) << "";
	for (int i = 1;i <= day[z];i++) {
		cout << setw(4) << i;
		if (now == 6) puts("");
		now = (now + 1) % 7;
	}
	//if (check(x)&&z==2) cout<<setw(4)<<29;
	return 0;
}

