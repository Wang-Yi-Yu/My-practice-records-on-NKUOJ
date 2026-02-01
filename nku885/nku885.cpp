#include <iostream>
#include <cstdio>
#include <cstring>
using namespace std;
class MyString {
public:
	char* str;
	int MaxLength;
	MyString() = default;
	MyString(char* str, int len);
	int strLen();
	void StrCat(char* str);
	MyString& operator=(MyString mstr);
};
MyString::MyString(char* str, int len) {
	this->str = new char[10005];
	for (int i = 0;i <= len;i++)
		*(this->str + i) = *(str + i);
	MaxLength = len;
}
int MyString::strLen() {
	return MaxLength;
}
void MyString::StrCat(char* str) {
	int len = strlen(str);
	for (int i = 0;i <= len;i++)
		*(this->str + MaxLength + i) = *(str + i);
	MaxLength += len;
}
MyString& MyString::operator=(MyString mstr) {
	str = new char[10005];
	MaxLength = mstr.MaxLength;
	for (int i = 0;i <= MaxLength;i++)
		*(str + i) = *(mstr.str + i);
	return *this;
}
int main() {
	char* sa = new char[10005], * sb = new char[10005];
	scanf("%s%s", sa, sb);
	MyString ori(sa, strlen(sa)), ans;
	cout << ori.MaxLength << endl;
	ori.StrCat(sb);
	ans = ori;
	cout << ans.str << endl << ans.MaxLength << endl;
	delete[] sa, sb;
	return 0;
}
