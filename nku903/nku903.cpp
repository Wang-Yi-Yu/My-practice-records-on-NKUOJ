#include <iostream>
#include <cstdio>
using namespace std;

class Date {
protected:
	int Year = 1, Month = 1, Day = 1;
public:
	void SetDate(int y, int m, int d) {
		Year = y;
		Month = m;
		Day = d;
	}
	void PrintDate() {
		printf("%d/%d/%d", Year, Month, Day);
	}
};

class Time {
protected:
	int Hours = 0, Minutes = 0, Seconds = 0;
public:
	void SetTime(int h, int m, int s) {
		Hours = h;
		Minutes = m;
		Seconds = s;
	}
	void PrintTime() {
		printf("%d:%d:%d", Hours, Minutes, Seconds);
	}
};

class DateTime :public Date, public Time {
	int monthday[15] = { 0,31,28,31,30,31,30,31,31,30,31,30,31 };
	bool check(int year) {
		return (year % 400 == 0) || ((year % 4 == 0) && (year % 100 != 0));
	}
	int Calcday(int year, int month) {
		return monthday[month] + (month == 2 && check(year));
	}
	void Addmonth() {
		Month++;
		if (Month == 13) {
			Year++;
			Month = 1;
		}
	}
public:
	void incrementSeconds(int s) {
		int delday = s / (24 * 3600);s %= (24 * 3600);
		int delh = s / 3600;s %= 3600;
		int delm = s / 60;s %= 60;
		Hours += delh;Minutes += delm;Seconds += s;
		Minutes += Seconds / 60;Seconds %= 60;
		Hours += Minutes / 60;Minutes %= 60;
		delday += Hours / 24;Hours %= 24;
		if (Calcday(Year, Month) - Day >= delday) {
			Day += delday;
			return;
		}
		delday -= Calcday(Year, Month) - Day + 1;
		Day = 1;Addmonth();
		while (delday) {
			int tmp = Calcday(Year, Month);
			if (tmp >= delday) {
				Day += delday;
				return;
			}
			delday -= tmp;
			Addmonth();
		}
	}
	void PrintDateTime() {
		PrintDate();
		putchar(' ');
		PrintTime();
		puts("");
	}
};

int main() {
	DateTime dt;
	int t;cin >> t;
	while (t--) {
		string op;cin >> op;
		if (op == "PrintDateTime")
			dt.PrintDateTime();
		else if (op == "PrintDate") {
			dt.PrintDate();
			puts("");
		}
		else if (op == "PrintTime") {
			dt.PrintTime();
			puts("");
		}
		else if (op == "SetTime") {
			int h, m, s;cin >> h >> m >> s;
			dt.SetTime(h, m, s);
		}
		else if (op == "SetDate") {
			int y, m, d;cin >> y >> m >> d;
			dt.SetDate(y, m, d);
		}
		else if (op == "incrementSeconds") {
			int s;cin >> s;
			dt.incrementSeconds(s);
		}
		else puts("没有这个函数！");
	}
	return 0;
}