#include <cstdio>
#include <string>
#include <iostream>
#include <algorithm>
using namespace std;
void in(int& n) {
    int f = 1;char c = getchar();n = 0;
    while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
    while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
    n *= f;
}
const int N = 10005;
string s[N];
void Swap(string& x, string& y) {
    if ((&x) == (&y)) return;
    string tmp = x;x = y;y = tmp;
}
bool cmp(string a, string b) {
    int la = a.length(), lb = b.length();
    for (int i = 0;i < la && i < lb;i++)
        if (a[i] < b[i]) return 1;
        else if (a[i] > b[i]) return 0;
    return la < lb;
}
void Sort(string s[], int n) {
    for (int i = 1;i <= n;i++) {
        int pos = i;
        for (int j = i;j <= n;j++)
            if (s[j] < s[pos]) pos = j;
        Swap(s[i], s[pos]);
    }
}
int main() {
    /*freopen("test.txt","r",stdin);
    freopen("test.out","w",stdout);*/
    int n;in(n);
    for (int i = 1;i <= n;i++) cin >> s[i];
    Sort(s, n);
    //sort(s+1,s+n+1);
    for (int i = 1;i <= n;i++) cout << s[i] << endl;
    return 0;
}