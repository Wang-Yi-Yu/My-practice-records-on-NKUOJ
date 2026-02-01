#include <string>
#include <iostream>
using namespace std;
const int N = 100005;
class Stack {
	int val[N], now = 0;
public:
	int top();
	void push(int x);
	void pop();
};
int Stack::top() {
	return val[now - 1];
}
void Stack::push(int x) {
	val[now++] = x;
}
void Stack::pop() {
	val[--now] = 0;
}
int main() {
	string exp;cin >> exp;int len = exp.length();
	int num = -1;Stack st;
	for (int i = 0;i < len - 1;i++) {
		if ('0' <= exp[i] && exp[i] <= '9') {
			if (num == -1) num = exp[i] - '0';
			else num = num * 10 + exp[i] - '0';
			continue;
		}
		if (num != -1) st.push(num);
		num = -1;
		if (exp[i] == '.')
			continue;
		int tmp2 = st.top();st.pop();
		int tmp1 = st.top();st.pop();
		if (exp[i] == '+') st.push(tmp1 + tmp2);
		else if (exp[i] == '-') st.push(tmp1 - tmp2);
		else if (exp[i] == '*') st.push(tmp1 * tmp2);
		else if (exp[i] == '/') st.push(tmp1 / tmp2);
		else st.push(tmp1 / tmp2);
	}
	cout << st.top();
	return 0;
}
/*
3.5.2-*7.+@
*/