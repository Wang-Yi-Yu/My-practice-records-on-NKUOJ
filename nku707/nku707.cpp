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
const int N = 105;
string word[N];
int main() {
	/*freopen("test.in","r",stdin);
	freopen("test.out","w",stdout);*/
	string s;getline(cin, s);int n = s.length();
	int cnt = 0;string tmp = "";
	for (int i = 0;i <= n;i++) {
		if ('a' <= s[i] && s[i] <= 'z') tmp += s[i];
		else if ('A' <= s[i] && s[i] <= 'Z') tmp += s[i] - 'A' + 'a';
		else {
			if (tmp.length()) word[++cnt] = tmp;
			tmp = "";
		}
	}
	int ans = 0;
	for (int i = 1;i <= cnt;i++) {
		bool ok = 1;
		for (int j = 1;j < i;j++)
			if (word[i] == word[j]) { ok = 0;break; }
		ans += ok;
		if (ok) cout << word[i] << " ";
	}
	printf("\n%d", ans);
	return 0;
}

