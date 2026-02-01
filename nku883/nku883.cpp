#include <cstdio>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
class Date {
	int year, month, day;
	int monthday[15] = { 0,31,28,31,30,31,30,31,31,30,31,30,31 };
public:
	Date(int y, int m, int d);
	bool isLeapYear();
	void nextDay();
	void Print();
};
Date::Date(int y, int m, int d) {
	year = y;
	month = m;
	day = d;
	if (isLeapYear())
		monthday[2]++;
}
bool Date::isLeapYear() {
	return ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0));
}
void Date::nextDay() {
	day++;
	if (day > monthday[month]) {
		day = 1;
		month++;
	}
	if (month > 12) {
		year++;
		month = 1;
	}
}
void Date::Print() {
	printf("%d-", year);
	printf((month < 10 ? "0%d-" : "%d-"), month);
	printf((day < 10 ? "0%d" : "%d"), day);
}
int main() {
	int y, m, d;in(y);in(m);in(d);
	Date day(y, m, d);
	day.nextDay();
	day.Print();
	return 0;
}
