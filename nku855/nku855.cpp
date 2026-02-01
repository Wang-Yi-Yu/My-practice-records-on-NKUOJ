#include <iostream>
using namespace std;

class Rational {
    int p, q;
    int gcd(int x, int y) { return x % y ? gcd(y, x % y) : y; }
    void simp() {
        int g = gcd(p, q);
        p /= g;q /= g;
        if (p > 0 && q < 0) {
            p *= -1;q *= -1;
        }
    }
public:
    Rational() = default;
    Rational operator+ (Rational rat) {
        Rational ans;
        ans.p = p * rat.q + q * rat.p;
        ans.q = q * rat.q;
        ans.simp();
        return ans;
    }
    Rational operator- (Rational rat) {
        Rational ans;
        ans.p = p * rat.q - q * rat.p;
        ans.q = q * rat.q;
        ans.simp();
        return ans;
    }
    friend Rational operator*(Rational rat1, Rational rat2) {
        Rational ans;
        ans.p = rat1.p * rat2.p;
        ans.q = rat1.q * rat2.q;
        ans.simp();
        return ans;
    }
    friend Rational operator/(Rational rat1, Rational rat2) {
        Rational ans;
        ans.p = rat1.p * rat2.q;
        ans.q = rat1.q * rat2.p;
        ans.simp();
        return ans;
    }
    Rational& operator=(Rational rat) {
        p = rat.q;
        q = rat.p;
        return *(this);
    }
    Rational operator++(int) {
        Rational tmp;
        tmp.p = p;tmp.q = q;
        p += q;
        simp();
        return tmp;
    }
    friend istream& operator>>(istream& is, Rational& rat) {
        is >> rat.p >> rat.q;
        rat.simp();
        return is;
    }
    friend ostream& operator<<(ostream& os, Rational rat) {
        rat.simp();
        if (rat.q == 1) os << rat.p;
        else os << rat.p << "/" << rat.q;
        return os;
    }
};

int main() {
    Rational rat1, rat2;
    cin >> rat1 >> rat2;
    cout << rat1 + rat2 << endl << rat1 - rat2 << endl
        << rat1 * rat2 << endl << rat1 / rat2 << endl;
    Rational rat3, rat4;
    rat3 = rat1;rat4 = rat2;
    rat1++;rat2++;
    cout << rat1 << " " << rat2 << endl
        << rat3 << " " << rat4;
    return 0;
}