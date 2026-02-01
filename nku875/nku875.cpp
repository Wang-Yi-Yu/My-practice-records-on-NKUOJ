#include <cstdio>
#include <string>
#include <cstring>
#include <iostream>
using namespace std;

int main() {
	char* s = new char[105];
	cin.getline(s, 100);
	int n = strlen(s);
	for (int i = 0;i <= n;i++)
		if ('a' <= *(s + i) && *(s + i) <= 'z')
			*(s + i) = *(s + i) - 'a' + 'A';
	cout << s;
	delete[]s;
	return 0;
}
