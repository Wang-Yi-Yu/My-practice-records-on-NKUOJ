#include <iostream>
using namespace std;

class Clock {
	int h = 0, m = 0, s = 0;
public:
	void SetTime(int h, int m, int s) {
		this->h = h;
		this->m = m;
		this->s = s;
	}
	void ShowTime() {
		cout << "Now:" << h << ":" << m << ":" << s << endl;
	}
};

class AlarmClock :public Clock {
	int ah = 0, am = 0;
public:
	void SetAlarm(int ah, int am) {
		this->ah = ah;
		this->am = am;
	}
	void ShowAlarm() {
		cout << "AlarmTime:" << ah << ":" << am << endl;
	}

};

int main() {
	int t;cin >> t;
	AlarmClock clock;
	while (t--) {
		string op;cin >> op;
		if (op == "SetAlarm") {
			int ah, am;cin >> ah >> am;
			clock.SetAlarm(ah, am);
		}
		else if (op == "ShowAlarm")
			clock.ShowAlarm();
		else if (op == "SetTime") {
			int h, m, s;cin >> h >> m >> s;
			clock.SetTime(h, m, s);
		}
		else if (op == "ShowTime")
			clock.ShowTime();
		else puts("没有这个函数！");

	}
	return 0;
}