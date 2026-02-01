#include<iostream>
#include<cmath>
#include<string>
#include<iomanip>
using namespace std;
int main() {
    string a, b, result;
    cin >> a;
    cin >> b;
    int m = 0;
    for (int i = 3;i >= 0;i--) {
        int nm = a[i] - '0' + b[i] - '0' + m;
        m = nm / 2;nm %= 2;
        result = (char)(nm + '0') + result;
    }
    cout << result;
    return 0;
}