#include <cstdio>
#include <cmath>
#include <iostream>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
struct Point {
	double x, y;
};
class MyLine {
	Point e1, e2;
public:
	MyLine(Point p1, Point p2);
	double Calclength();
	bool Checkintersect();
	friend bool Checkparallel(MyLine l1, MyLine l2);
};
MyLine::MyLine(Point p1, Point p2) {
	e1 = p1;e2 = p2;
}
double MyLine::Calclength() {
	return sqrt((e1.x - e2.x) * (e1.x - e2.x) + (e1.y - e2.y) * (e1.y - e2.y));
}
bool MyLine::Checkintersect() {
	return e1.x * e2.x <= 0 || e1.y * e2.y <= 0;
}
bool Checkparallel(MyLine l1, MyLine l2) {
	return (l1.e1.x - l1.e2.x) * (l2.e1.y - l2.e2.y) == (l1.e1.y - l1.e2.y) * (l2.e1.x - l2.e2.x);
}
int main() {
	Point p[5];
	for (int i = 1;i <= 4;i++)
		cin >> p[i].x >> p[i].y;
	MyLine l1(p[1], p[2]), l2(p[3], p[4]);
	printf("%.2lf %d\n", l1.Calclength(), l1.Checkintersect());
	printf("%.2lf %d\n", l2.Calclength(), l2.Checkintersect());
	printf("%d", Checkparallel(l1, l2));
	return 0;
}
