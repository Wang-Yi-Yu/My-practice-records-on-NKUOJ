#include <cstdio>
#include <string>
#include <iostream>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
int main() {
	/*freopen(".in","r",stdin);
	freopen(".out","w",stdout);*/
	string s;getline(cin, s);int n = s.length();
	int ans = 0, now = 0;string tmp = "", mxs = "";
	for (int i = 0;i <= n;i++) {
		if (i == n || s[i] == ' ') {
			if (now > ans) {
				ans = now;
				mxs = tmp;
			}
			now = 0;tmp = "";
			continue;
		}
		now++;tmp += s[i];
	}
	cout << mxs;
	return 0;
}

