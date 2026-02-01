#include <iostream>
#include <algorithm>
using namespace std;
class CashSuper {
protected:
    int origin;
public:
    virtual int AcceptCash() = 0;
};

class Disc1 :public CashSuper {
    int q;
public:
    Disc1(int origin) {
        this->origin = origin;
        cin >> q;
    }
    int AcceptCash() {
        return (int)(1.0 * origin * q / 10);
        //return origin*q/10;
    }
};

class Disc2 :public CashSuper {
    int a, b;
public:
    Disc2(int origin) {
        this->origin = origin;
        cin >> a >> b;
    }
    int AcceptCash() {
        return origin >= a ? max(0, origin - b) : origin;
    }
};

class Disc3 :public CashSuper {
    int q, a, b;
public:
    Disc3(int origin) {
        this->origin = origin;
        cin >> q >> a >> b;
    }
    int AcceptCash() {
        int tmp = (int)(1.0 * origin * q / 10);
        //int tmp=origin*q/10;
        return tmp >= a ? max(0, tmp - b) : tmp;
    }
};

int main() {
    int t, origin;cin >> t >> origin;
    while (t--) {
        int op;cin >> op;
        if (op == 1) {
            Disc1 disc(origin);
            cout << disc.AcceptCash() << endl;
        }
        else if (op == 2) {
            Disc2 disc(origin);
            cout << disc.AcceptCash() << endl;
        }
        else {
            Disc3 disc(origin);
            cout << disc.AcceptCash() << endl;
        }
    }
}