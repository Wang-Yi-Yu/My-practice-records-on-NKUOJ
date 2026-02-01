#include <cstdio>
#include <cstring>
#include <string>
#include <iostream>
using namespace std;
void in(int& n) {
    int f = 1;char c = getchar();n = 0;
    while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
    while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
    n *= f;
}
int main() {
    /*freopen("test.txt","r",stdin);
    freopen("test.out","w",stdout);*/
    string s;getline(cin, s);
    int n = s.length();
    for (int i = 0;i < n - 1;i++)
        putchar(s[i] + s[i + 1]);
    putchar(s[0] + s[n - 1]);
    return 0;
}