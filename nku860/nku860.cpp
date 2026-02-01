#include <iostream>
#include <string>
using namespace std;

class String {
protected:
    struct Node {
        char c;
        Node* nxt = NULL;
    };
    Node* head = NULL;
    int len = 0;
public:
    String(string s) {
        head = new Node;
        head->c = s[0];
        Node* now = head;
        for (int i = 1;i < s.length();i++) {
            Node* tmp = new Node;
            tmp->c = s[i];now->nxt = tmp;
            now = now->nxt;
        }
        len = s.length();
    }
    void Show() {
        Node* now = head;
        while (now != NULL) {
            putchar(now->c);
            now = now->nxt;
        }
        puts("");
    }
    int Getlen() { return len; }
};

class EditableString :public String {
public:
    EditableString(string s) :String(s) {}
    ~EditableString() {
        Node* now = head;
        while (now != NULL) {
            Node* tmp = now;
            now = now->nxt;
            delete tmp;
        }
    }
    void Insert(int pos, char c) {
        if (pos <= 0 || pos > len + 1) return;
        len++;
        if (pos == 1) {
            Node* tmp = new Node;
            tmp->c = c;tmp->nxt = head;head = tmp;
            return;
        }
        int nowp = 1;Node* now = head;
        while (now != NULL) {
            if (nowp == pos - 1) {
                Node* tmp = new Node;
                tmp->c = c;tmp->nxt = now->nxt;
                now->nxt = tmp;
                return;
            }
            now = now->nxt;nowp++;
        }
    }
    void Delete(int pos) {
        if (pos <= 0 || pos > len) return;
        len--;
        if (pos == 1) {
            Node* tmp = head;
            head = head->nxt;delete tmp;
            return;
        }
        int nowp = 1;Node* now = head;
        while (now != NULL) {
            if (nowp == pos - 1) {
                Node* tmp = now->nxt;
                now->nxt = tmp->nxt;
                delete tmp;
                return;
            }
            now = now->nxt;nowp++;
        }
    }
    void Reverse(int pos, char c) {
        if (pos <= 0 || pos > len) return;
        int nowp = 1;Node* now = head;
        while (now != NULL) {
            if (nowp == pos) {
                now->c = c;
                return;
            }
            now = now->nxt;nowp++;
        }
    }
};

int main() {
    EditableString str("1234567890");
    while (1) {
        char op;cin >> op;
        if (op == 'i') {
            int pos;char c;cin >> pos >> c;
            str.Insert(pos, c);
        }
        else if (op == 'd') {
            int pos;cin >> pos;
            str.Delete(pos);
        }
        else if (op == 'r') {
            int pos;char c;cin >> pos >> c;
            str.Reverse(pos, c);
        }
        else break;
        str.Show();
    }
    return 0;
}