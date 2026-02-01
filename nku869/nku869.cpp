#include <cstdio>
#include <iostream>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
class Shape {
protected:
	virtual void getArea() = 0;
	virtual void getPerimeter() = 0;
public:
	void print() {
		getArea();
		getPerimeter();
		puts("");
	}
};
class Circle :public Shape {
	double r;
public:
	Circle(double r) { this->r = r; }
	void getArea() {
		if (r == 0) { printf("0 ");return; }
		printf("%g ", 3.14 * r * r);
	}
	void getPerimeter() {
		if (r == 0) { printf("0 ");return; }
		printf("%g ", 6.28 * r);
	}
	double operator-(Circle cir) {
		double tmp = 3.14 * (r * r - cir.r * cir.r);
		return tmp >= 0 ? tmp : -tmp;
	}
};
class Rectangle :public Shape {
	double x, y;
public:
	Rectangle(double x, double y) { this->x = x;this->y = y; }
	void getArea() { printf("%g ", x * y); }
	void getPerimeter() { printf("%g ", x * y ? 2 * (x + y) : 0); }
};
int main() {
	double r1, r2, x, y;cin >> r1 >> r2 >> x >> y;
	Circle cir1(r1), cir2(r2);
	Rectangle rect(x, y);
	Shape* shape;
	shape = &cir1;shape->print();
	shape = &rect;shape->print();
	printf("%g", cir1 - cir2);
	return 0;
}
