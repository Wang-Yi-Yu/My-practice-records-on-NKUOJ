#include <iostream>
using namespace std;

class List{
	struct Node{
		int val;
		Node* nxt=NULL;
	};
	
public:
	Node* head=NULL;
	int kind;
	void ins(int x){
		if (head==NULL){
			Node* tmp=new Node;tmp->val=x;
			head=tmp;return;
		}
		Node* now=head;
		while ((now->nxt)!=NULL)
			now=now->nxt;
		Node *tmp=new Node;tmp->val=x;
		now->nxt=tmp;
	}
	friend istream& operator>>(istream& is,List &list){
		int x;is>>x;
		if (x%2==list.kind) list.ins(x);
		return is;
	}
	friend ostream& operator<<(ostream& os,List &list){
		Node *now=list.head;
		while (now!=NULL){
			os<<now->val<<" ";
			now=now->nxt;
		}
		return os;
	}
}; 

List list[2];

void rearrange(){
	cout<<list[1]<<list[0];
}
int main(){
	list[0].kind=0;list[1].kind=1;
	int n;cin>>n;
	for (int i=1;i<=n;i++)
		cin>>list[i%2];
	if (list[0].head==NULL&&list[1].head==NULL)
		puts("NULL");
	else
		rearrange();
	
	return 0;
} 