#include <iostream>
using namespace std;

class File {
protected:
	string filename;
	int filesize;
};

class TextFile :public File {
	int fileEncoder;
	string Ecrname[4] = { "ASCII","Unicode","UTF8","ANSI" };
public:
	TextFile() {
		cin >> filename >> filesize >> fileEncoder;
	}
	void UpdateFilesize(int siz) {
		filesize = siz;
	}
	void UpdateFile(int encodeFlag) {
		fileEncoder = encodeFlag;
	}
	void UpdateFile(int encodeFlag, string name) {
		fileEncoder = encodeFlag;
		filename = name;
	}
	void Show() {
		cout << filename << " " << filesize << " " << Ecrname[fileEncoder] << endl;
	}
};

int main() {
	TextFile file;
	int t;cin >> t;
	while (t--) {
		char op;cin >> op;
		if (op == 'S') file.Show();
		else if (op == 's') {
			int siz;cin >> siz;
			file.UpdateFilesize(siz);
		}
		else if (op == 'E') {
			int flg;cin >> flg;
			file.UpdateFile(flg);
		}
		else if (op == 'e') {
			int flg;string name;
			cin >> flg >> name;
			file.UpdateFile(flg, name);
		}
		else puts("No such function!");
	}
}