#include <cstdio>
#include <map>
#include <string>
#include <iostream> 
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
map <string, string> mp[2];
int main() {
	/*freopen("nku8.in","r",stdin);
	freopen("nku8.out","w",stdout);*/
	int n, m;in(n);in(m);
	for (int i = 1;i <= n;i++) {
		string a, b;cin >> a >> b;
		mp[0][a] = b;mp[1][b] = a;
	}
	while (m--) {
		int x;string ss;
		cin >> x >> ss;
		if (mp[x].find(ss) != mp[x].end())
			cout << mp[x][ss] << endl;
		else puts("Sorry");
	}
	return 0;
}

