#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

template <typename T> class Array {
    T* ele;
    int len = 0;
public:
    Array(int n) {
        len = n;
        ele = new T[n + 5];
    }
    ~Array() {
        delete[]ele;
    }
    void Sort();
    friend istream& operator>>(istream& is, Array& arr) {
        for (int i = 0;i < arr.len;i++)
            is >> arr.ele[i];
        return is;
    }
    friend ostream& operator<<(ostream& os, Array& arr) {
        for (int i = 0;i < arr.len;i++)
            os << arr.ele[i] << " ";
        puts("");
        return os;
    }
};

template <typename T> void Array<T>::Sort() {
    for (int i = 0;i < len;i++)
        for (int j = i + 1;j < len;j++)
            if (ele[i] > ele[j])
                swap(ele[i], ele[j]);
}

int main() {
    int n;cin >> n;Array<int> arr1(n);cin >> arr1;
    arr1.Sort();cout << arr1;
    cin >> n;Array<char> arr2(n);cin >> arr2;
    arr2.Sort();cout << arr2;
    cin >> n;Array<string> arr3(n);cin >> arr3;
    arr3.Sort();cout << arr3;

    return 0;
}