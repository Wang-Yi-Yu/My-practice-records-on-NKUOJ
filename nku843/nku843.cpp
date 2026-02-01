#include <cstdio>
#include <cstring>
using namespace std;
void in(int& n) {
    n = 0;int f = 1;char c = getchar();
    while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
    while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
    n *= f;
}
const int N = 105;
char ss[N], s[N];
int radixConvert(char s[], int len) {
    int ans = 0;
    for (int i = 0;i < len;i++) ans = ans * 2 + (s[i] - '0');
    return ans;
}
void radixConvert(int n) {
    if (n == 0) { puts("0");return; }
    int tot = 0;
    while (n) {
        s[++tot] = '0' + (n & 1);
        n >>= 1;
    }
    for (int i = tot;i >= 1;i--)
        printf("%c", s[i]);
    puts("");
}
int main() {
    /*freopen("test.txt","r",stdin);
    freopen("test.out","w",stdout);*/
    int t;in(t);
    while (t--) {
        scanf("%s", ss);
        if (ss[0] == 'B' || ss[0] == 'b') {
            scanf("%s", s);
            printf("%d\n", radixConvert(s, strlen(s)));
        }
        else if (ss[0] == 'D' || ss[0] == 'd') {
            int x;in(x);
            radixConvert(x);
        }
        else {
            scanf("%s", s);
            puts("Wrong input");
            return 0;
        }
    }
    return 0;
}