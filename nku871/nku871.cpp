#include <iostream>
#include <map>
using namespace std;
const int N = 100005;
int a[N];

int main() {
    int t;cin >> t;
    while (t--) {
        int n;cin >> n;
        for (int i = 1;i <= n;i++) cin >> a[i];
        map<int, bool> mp;
        for (int i = n;i >= 1;i--) {
            if (mp.find(a[i]) == mp.end()) {
                cout << a[i] << " ";
                mp[a[i]] = 1;
            }
        }
        puts("");
    }
}