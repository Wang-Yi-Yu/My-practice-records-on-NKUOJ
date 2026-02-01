#include <cstdio>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
class Circle {
	struct Node {
		int val;
		Node* nxt;
	};
	Node* start, tail;
	int interval;
public:
	Circle(int n, int intv);
	void Delete();
};
Circle::Circle(int n, int intv) {
	interval = intv;
	Node* lst = new Node;lst->val = 1;
	start = lst;
	for (int i = 2;i <= n;i++) {
		Node* now = new Node;now->val = i;
		lst->nxt = now;
		lst = now;
		if (i == n) now->nxt = start;
	}
}
void Circle::Delete() {
	Node* now = start;
	for (int i = 1;i < interval - 1;i++)
		now = now->nxt;
	Node* tmp = now->nxt;
	now->nxt = now->nxt->nxt;
	printf("%d ", tmp->val);
	delete tmp;
	start = now->nxt;
}
int main() {
	int n, m;in(n);in(m);
	if (n == 1) puts("1");
	else if (m == 1)
		for (int i = 1;i <= n;i++)
			printf("%d ", i);
	else {
		Circle cir(n, m);
		for (int i = 1;i <= n;i++)
			cir.Delete();
	}
	return 0;
}
