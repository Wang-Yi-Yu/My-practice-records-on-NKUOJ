#include <cstdio>
#include <cstring>
using namespace std;
void in(int& n) {
    char c = getchar();int f = 1;n = 0;
    while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
    while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
    n *= f;
}
const int N = 10005;
char s[N];
int main() {
    /*freopen("all.txt","r",stdin);
    freopen("all.out","w",stdout);*/
    scanf("%s", s + 1);int n = strlen(s + 1);
    bool ok = 1;
    for (int i = 1;i <= n;i++)
        if (s[i] != s[n - i + 1]) ok = 0;
    puts(ok ? "Y" : "N");
    return 0;
}