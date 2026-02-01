#include <cstdio>
#include <string>
#include <iostream>
using namespace std;
void in(int& n) {
    int f = 1;char c = getchar();n = 0;
    while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
    while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
    n *= f;
}
const int N = 1005;
bool vis[N];
int main() {
    /*freopen("test.txt","r",stdin);
    freopen("test.out","w",stdout);*/
    while (1) {
        string s;getline(cin, s);
        int n = s.length();
        if (n == 3 && s == "END") break;
        if (n > 50) { puts("OUT");continue; }
        for (int i = 0;i <= 1000;i++) vis[i] = 0;

        for (int i = n - 1;i >= 0;i--)
            if (!vis[s[i]]) {
                vis[s[i]] = 1;
                putchar(s[i]);
            }
        puts("");
    }
    return 0;
}