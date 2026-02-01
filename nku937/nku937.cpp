#include <iostream>
#include <string>
using namespace std;
const int N = 1005;

class Node {
public:
    int val;
    Node* nxt = NULL;
};

class Set {
    int siz = 0;
    Node* head = NULL, * tail = NULL;
public:
    void insert(int val) {
        Node* ele = new Node;ele->val = val;
        if (head == NULL) {
            head = tail = ele;
            siz++;
            return;
        }
        Node* now = head;bool ok = 1;
        while (now != NULL) {
            if (now->val == val) {
                ok = 0;break;
            }
            now = now->nxt;
        }
        if (ok) {
            tail->nxt = ele;
            tail = ele;
            siz++;
        }
    }

    int size() { return siz; }

    Set operator -(Set set2) {
        Set ans;
        Node* now1 = head;
        while (now1 != NULL) {
            bool ok = 1;
            Node* now2 = set2.head;
            while (now2 != NULL) {
                if (now2->val == now1->val) {
                    ok = 0;break;
                }
                now2 = now2->nxt;
            }
            if (ok) ans.insert(now1->val);
            now1 = now1->nxt;
        }
        return ans;
    }

    friend void Printset(Set set) {
        Node* now = set.head;
        putchar('{');
        while (now != NULL) {
            cout << now->val;
            if (now != set.tail)
                putchar(',');
            now = now->nxt;
        }
        puts("}");
    }
};

int main() {
    string s;cin >> s;
    int len = s.length();
    int totq = 0, num = 0;
    Set set[2];
    for (int i = 0;i < len;i++) {
        if (s[i] == ',') {
            set[totq].insert(num);
            num = 0;
        }
        else if (s[i] == 'q') {
            totq++;i++;
            if (totq == 2) break;
        }
        else num = num * 10 + s[i] - '0';
    }
    for (int i = 0;i < 2;i++) cout << set[i].size() << endl;
    Printset(set[0] - set[1]);
    return 0;
}