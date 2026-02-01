#include <cstdio>
#include <cstring>
#include <iostream>

using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
const int N = 105;
class Mystrcla {
	char str[N];
	int len;
public:
	Mystrcla(char* s);
	void strout();
	bool strlspal();
};
Mystrcla::Mystrcla(char* s) {
	len = strlen(s);
	for (int i = 0;i <= len;i++)
		str[i] = s[i];
}
void Mystrcla::strout() {
	puts(str);
}
bool Mystrcla::strlspal() {
	for (int i = 0;i < len;i++)
		if (str[i] != str[len - i - 1])
			return 0;
	return 1;
}
int main() {
	char* s = new char[N];
	scanf("%s", s);
	Mystrcla str(s);
	str.strout();
	puts(str.strlspal() ? "True" : "False");
	return 0;
}
