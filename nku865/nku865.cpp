#include <cstdio>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
struct Node {
	Node* pre, * nxt;
	int val;
};
class Primelist {
	Node* head;
public:
	Primelist() { head = NULL; }
	~Primelist() {
		Node* now = head;
		while (now != NULL) {
			Node* tmp = now;
			now = now->nxt;
			delete tmp;
		}
	}
	void insert(int x);
	void print();
};
void Primelist::insert(int x) {
	Node* tmp = new Node;
	tmp->val = x;tmp->nxt = NULL;
	if (head == NULL) {
		head = tmp;
		return;
	}
	if (x < head->val) {
		tmp->nxt = head;
		head->pre = tmp;
		head = tmp;
		return;
	}
	Node* now = head;
	while (now != NULL) {
		if (now->val == x) return;
		if (now->val > x) {
			now->pre->nxt = tmp;
			tmp->pre = now->pre;
			tmp->nxt = now;
			now->pre = tmp;
			return;
		}
		if (now->nxt == NULL) {
			now->nxt = tmp;
			tmp->pre = now;
		}
		now = now->nxt;
	}
}
void Primelist::print() {
	Node* now = head;
	while (now != NULL) {
		printf("%d ", now->val);
		now = now->nxt;
	}
}
bool prime_check(int x) {
	if (x < 2) return 0;
	for (int i = 2;i * i <= x;i++)
		if (x % i == 0) return 0;
	return 1;
}
int main() {
	int x;
	Primelist list;
	in(x);
	while (prime_check(x)) {
		list.insert(x);
		in(x);
	}
	list.print();
	return 0;
}
