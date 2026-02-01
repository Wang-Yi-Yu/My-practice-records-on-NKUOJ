#include <cstdio>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
const int N = 100005;
class Stack {
	int val[N], now = 0;
public:
	int top() { return val[now - 1]; }
	void push(int x) { val[now++] = x; }
	void pop() { val[--now] = 0; }
	bool empty() { return now == 0; }
};
int a[N], b[N];
int main() {
	int t;in(t);
	while (t--) {
		int n;in(n);
		for (int i = 1;i <= n;i++) in(a[i]);
		for (int i = 1;i <= n;i++) in(b[i]);
		Stack st;
		int now = 1;bool ok = 1;
		for (int i = 1;i <= n;i++) {
			if (!st.empty() && st.top() == b[i]) {
				st.pop();continue;
			}
			while (now <= n && a[now] != b[i]) st.push(a[now++]);
			if (now > n && st.top() != b[i]) { ok = 0;break; }
			now++;
		}
		puts(ok ? "Yes" : "No");
	}
	return 0;
}