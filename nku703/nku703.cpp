#include <cstdio>
#include <iostream>
#include <string>
#include <algorithm>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
const int N = 100005;
string s[N];
bool cmp(string x, string y) {
	return x + y < y + x;
}
int main() {
	/*freopen(".in","r",stdin);
	freopen(".out","w",stdout);*/
	int n;in(n);
	for (int i = 1;i <= n;i++) cin >> s[i];
	sort(s + 1, s + n + 1, cmp);
	for (int i = 1;i <= n;i++) cout << s[i];
	return 0;
}

