#include <iostream>
#include <string>
using namespace std;
int main() {
	/*freopen("test.txt","r",stdin);
	freopen("test.out","w",stdout);*/
	string s;getline(cin, s);
	int n = s.length();
	for (int i = 0;i < n;) {
		//printf ("%d",i);
		int tmp = i;
		while (i < n - 1 && s[i + 1] != ' ') i++;
		//printf ("%d",i);
		for (int j = i;j >= tmp;j--) putchar(s[j]);
		while (i < n - 1 && s[i + 1] == ' ') { putchar(' ');i++; }
		i++;
	}
	return 0;
}