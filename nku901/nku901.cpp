#include <iostream>
using namespace std;

class Circle {
protected:
	int r;
public:
	virtual int Volume() = 0;
};

class Cylinder :public Circle {
	int h;
public:
	Cylinder() {
		cin >> r >> h;
	}
	int Volume() {
		return r * r * h;
	}
};

class Cone :public Circle {
	int h;
public:
	Cone() {
		cin >> r >> h;
	}
	int Volume() {
		//return (int)(1.0/3*r*r*h);
		return r * r * h / 3;
	}
};

class Sphere :public Circle {
public:
	Sphere() {
		cin >> r;
	}
	int Volume() {
		//return (int)(4.0/3*r*r*r);
		return 4 * r * r * r / 3;
	}
};

int main() {
	int t;cin >> t;
	Circle* cir;
	while (t--) {
		int op;cin >> op;
		if (op == 1)
			cir = new Cylinder();
		else if (op == 2)
			cir = new Cone();
		else cir = new Sphere();
		cout << cir->Volume() << endl;
		delete cir;
	}
	return 0;
}