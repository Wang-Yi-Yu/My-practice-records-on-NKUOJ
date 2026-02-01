#include <cstdio>
#include <iostream>
#include <cstring>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
int main() {
	char* s = new char[1005];
	cin.getline(s, 1000);
	int n = strlen(s);
	int st = -1, ans = 0;
	for (int i = 0;i < n;i++) {
		if (i == 0 || s[i - 1] == ' ')
			st = i;
		if (s[i] == ' ' && i - st) {
			ans++;
			st = -1;
		}
	}
	if (st != -1) ans++;
	cout << ans;
	return 0;
	delete[] s;
}
// Hello world!   How are you?  