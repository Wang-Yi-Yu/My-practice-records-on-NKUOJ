#include <cstdio>
#include <iostream>
#include <string>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
const int N = 10005;
struct Cargo {
	int num;
	double price;
	string origin, material;
	bool operator==(const Cargo& tmp)const {
		return (price == tmp.price) && (origin == tmp.origin) && (material == tmp.material);
	}
};
class Store {
	Cargo car[N];
	int tot = 0;
public:
	void In();
	void Out();
	void Calc();
	void Price();
};
void Store::In() {
	int cnt;Cargo tmp;
	cin >> cnt;
	if (cnt <= 0) {
		puts("wrong");
		return;
	}
	cin >> tmp.price >> tmp.origin >> tmp.material;
	bool ok = 0;
	for (int i = 0;i < tot;i++)
		if (car[i] == tmp) {
			car[i].num += cnt;
			ok = 1;break;
		}
	if (!ok) {
		car[tot].num = cnt;
		car[tot].price = tmp.price;
		car[tot].origin = tmp.origin;
		car[tot++].material = tmp.material;
	}
}
void Store::Out() {
	int cnt;Cargo tmp;
	cin >> cnt;
	if (cnt <= 0) {
		puts("wrong");
		return;
	}
	cin >> tmp.price >> tmp.origin >> tmp.material;
	int pos = -1;
	for (int i = 0;i < tot;i++)
		if (car[i] == tmp) {
			pos = i;
			break;
		}
	if (pos == -1) puts("wrong");
	else if (!car[pos].num) puts("wrong");
	else if (car[pos].num < cnt) {
		printf("out %d\n", car[pos].num);
		car[pos].num = 0;
	}
	else {
		puts("next");
		car[pos].num -= cnt;
	}
}
void Store::Calc() {
	Cargo tmp;
	cin >> tmp.price >> tmp.origin >> tmp.material;
	int ans = 0;
	for (int i = 0;i < tot;i++)
		if (car[i] == tmp) {
			ans = car[i].num;
			break;
		}
	printf("%d\n", ans);
}
void Store::Price() {
	double ans = 0.0;
	for (int i = 0;i < tot;i++)
		ans += car[i].price * car[i].num;
	printf("%g", ans);
}
int main() {
	/*freopen("test.in","r",stdin);
	freopen("test.out","w",stdout); */
	Store st;
	while (1) {
		string op;cin >> op;
		if (op == "in") st.In();
		else if (op == "out") st.Out();
		else if (op == "num") st.Calc();
		else {
			st.Price();
			break;
		}
	}
	return 0;
}
