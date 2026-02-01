#include <iostream>
#include <string>
using namespace std;

const int N = 100005;

template <class T> void Print(T* p, int n) {
    for (int i = 0;i < n;i++)
        cout << *(p + i) << " ";
    puts("");
}
template <class T> void GtLever(T* p, int n, T lever) {
    int now = 0;
    T tmp[N];
    for (int i = 0;i < n;i++)
        if (*(p + i) > lever) {
            tmp[now++] = *(p + i);
        }
    int maxnum = now;;
    for (int i = 0;i < n;i++)
        if (*(p + i) <= lever)
            tmp[now++] = *(p + i);
    for (int i = 0;i < n;i++)
        *(p + i) = tmp[i];
    Print(p, maxnum);
}

int main() {
    string type;int len, n;
    cin >> type >> len >> n;
    if (type == "int") {
        int* p = new int[N];
        for (int i = 0;i < len;i++)
            cin >> *(p + i);
        int lev;cin >> lev;
        GtLever(p, n, lev);
    }
    else if (type == "float") {
        float* p = new float[N];
        for (int i = 0;i < len;i++)
            cin >> *(p + i);
        float lev;cin >> lev;
        GtLever(p, n, lev);
    }
    else {
        char* p = new char[N];
        for (int i = 0;i < len;i++)
            cin >> *(p + i);
        char lev;cin >> lev;
        GtLever(p, n, lev);
    }
}