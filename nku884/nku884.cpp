#include <cstdio>
#include <string>
#include <iostream>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
class Student {
	string id, name;
	double scores;
public:
	Student(string id, string name, int a, int b, int c);
	double Print();
};
Student::Student(string id, string name, int a, int b, int c) {
	this->id = id;
	this->name = name;
	scores = (a + b + c) / 3.0;
}
double Student::Print() {
	cout << "ID: " << id << ", Name: " << name << ", Average Score: ";
	printf("%.2lf\n", scores);
	return scores;
}
const int N = 100005;
Student* stu[N];
int main() {
	int n;in(n);
	for (int i = 1;i <= n;i++) {
		string id, name;
		cin >> id >> name;
		int a, b, c;in(a);in(b);in(c);
		stu[i] = new Student(id, name, a, b, c);
	}
	double ans = 0.0;
	for (int i = 1;i <= n;i++)
		ans += stu[i]->Print();
	printf("Overall Average Score: %.2lf", ans / n);
	for (int i = 1;i <= n;i++)
		delete stu[i];
	return 0;
}
