#include <cstdio>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
const int N = 100005;
class List {
	struct Node {
		int val;
		Node* nxt;
	};
	Node* head = NULL;
public:
	~List();
	void insert(int val);
	void print();
};
List::~List() {
	Node* now = head;
	while (now != NULL) {
		Node* tmp = now;
		now = now->nxt;
		delete tmp;
	}
}
void List::insert(int val) {
	Node* tmp = new Node, * now = head;
	tmp->val = val;tmp->nxt = NULL;
	if (head == NULL) {
		head = tmp;
		return;
	}
	while (now->nxt != NULL)
		now = now->nxt;
	now->nxt = tmp;
}
void List::print() {
	Node* now = head;
	while (now != NULL) {
		printf("%d ", now->val);
		now = now->nxt;
	}
}
int a[N];
int main() {
	int n;in(n);
	for (int i = 1;i <= n;i++) in(a[i]);
	int now;in(now);
	List lst;
	while (now) {
		lst.insert(now);
		now = a[now];
	}
	lst.print();
	return 0;
}