#include <cstdio>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
struct Node {
	int val;
	Node* nxt;
};
class List {
	Node* head, * tail;
public:
	List() { head = NULL; };
	void Insert(int n);
	void Print();
};
void List::Insert(int n) {
	Node* tmp = new Node;
	tmp->val = n;tmp->nxt = NULL;
	if (head == NULL) {
		head = tail = tmp;
	}
	else {
		tail->nxt = tmp;
		tail = tmp;
	}
}
void List::Print() {
	Node* now = head;
	while (now != NULL) {
		printf("%d ", now->val);
		now = now->nxt;
	}
}
int main() {
	int t;in(t);
	while (t--) {
		int n;in(n);
		List list[2];
		for (int i = 1;i <= n;i++) {
			int x;in(x);
			list[i & 1].Insert(x);
		}
		if (n) {
			list[1].Print();
			if (n > 1) list[0].Print();
			puts("");
		}
		else
			puts("NULL");
	}
	return 0;
}
