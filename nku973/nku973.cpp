#include <iostream>
#include <string>
using namespace std;

template<class T> class MyContainer {
    struct Node {
        T val;
        Node* nxt = NULL;
    };
    Node* head = NULL;int len = 0;
public:
    MyContainer(T array[], int len) {
        head = new Node;head->val = array[0];
        Node* now = head;
        for (int i = 1;i < len;i++) {
            Node* tmp = new Node;tmp->val = array[i];
            now->nxt = tmp;now = tmp;
        }
        this->len = len;
    }
    void add(const T& value) {
        Node* now = head;
        if (head == NULL) {
            head = new Node;
            head->val = value;
            len++;
            return;
        }
        while ((now->nxt) != NULL) now = now->nxt;
        Node* tmp = new Node;tmp->val = value;
        now->nxt = tmp;len++;
    }
    bool remove(int idx) {
        if (empty()) {
            puts("None");
            return 0;
        }
        if (idx < 0 || idx >= len) {
            puts("BoundsLimit");
            return 0;
        }
        len--;
        if (idx == 0) {
            Node* tmp = head;
            head = head->nxt;delete tmp;
            return 1;
        }
        Node* now = head;int nowp = 0;
        while (now != NULL) {
            if (nowp == idx - 1) {
                Node* tmp = now->nxt;
                now->nxt = tmp->nxt;
                delete tmp;return 1;
            }
            now = now->nxt;nowp++;
        }
        return 1;
    }
    bool empty() {
        return len == 0;
    }
    int size() {
        return len;
    }
    void display() {
        if (empty()) {
            puts("None");
            return;
        }
        putchar('[');
        Node* now = head;
        while (now != NULL) {
            cout << now->val;
            putchar((now->nxt == NULL) ? ']' : ',');
            now = now->nxt;
        }
        puts("");
    }
    void clear() {
        Node* now = head;
        while (now != NULL) {
            Node* tmp = now;
            now = now->nxt;
            delete tmp;
        }
        head = NULL;len = 0;
    }
};
int iarray[] = { 0,1,1,2,3,5,8,13,21,34,55,89 };
float farray[] = { 0,0.125,0.25,0.375,0.5,0.625,0.75,0.875,1.0 };
char carray[] = "I_love_Nankai_University";
int main() {
    MyContainer <int> ic(iarray, 12);
    MyContainer <float> fc(farray, 9);
    MyContainer <char> cc(carray, 24);
    while (1) {
        char op;cin >> op;
        if (op == 'd') ic.display();
        else if (op == 's') break;
        else if (op == 'i') {
            int x;cin >> x;
            ic.add(x);
        }
        else if (op == 'o') {
            int x;cin >> x;
            ic.remove(x);
        }
        else if (op == 'c') ic.clear();
    }
    while (1) {
        char op;cin >> op;
        if (op == 'd') fc.display();
        else if (op == 's') break;
        else if (op == 'i') {
            float x;cin >> x;
            fc.add(x);
        }
        else if (op == 'o') {
            int x;cin >> x;
            fc.remove(x);
        }
        else if (op == 'c') fc.clear();
    }
    while (1) {
        char op;cin >> op;
        if (op == 'd') cc.display();
        else if (op == 's') break;
        else if (op == 'i') {
            char x;cin >> x;
            cc.add(x);
        }
        else if (op == 'o') {
            int x;cin >> x;
            cc.remove(x);
        }
        else if (op == 'c') cc.clear();
    }
    return 0;
}