#include <cstdio>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
class Student {
	int id, score;
public:
	Student(int id, int score);
	void Print();
	friend bool Stucmp(Student* stu1, Student* stu2);
	friend void Stuswap(Student*& stu1, Student*& stu2);
	friend bool Stuequal(Student* stu1, Student* stu2);
};
Student::Student(int id, int score) {
	this->id = id;
	this->score = score;
}
void Student::Print() {
	printf("%d %d\n", id, score);
}
bool Stucmp(Student* stu1, Student* stu2) {
	if (stu1->score != stu2->score)
		return stu1->score > stu2->score;
	return stu1->id < stu2->id;
}
void Stuswap(Student*& stu1, Student*& stu2) {
	Student* tmp = stu1;
	stu1 = stu2;
	stu2 = tmp;
}
bool Stuequal(Student* stu1, Student* stu2) {
	return stu1->score == stu2->score;
}
const int N = 5;
Student* stu[N];
int main() {
	int n = 4;
	for (int i = 1;i <= n;i++) {
		int id, score;
		in(id);in(score);
		stu[i] = new Student(id, score);
	}
	for (int i = 1;i <= n;i++)
		for (int j = i + 1;j <= n;j++)
			if (!Stucmp(stu[i], stu[j]))
				Stuswap(stu[i], stu[j]);
	for (int i = 1;i <= n && Stuequal(stu[1], stu[i]);i++)
		stu[i]->Print();
	for (int i = 1;i <= n;i++)
		delete stu[i];
	return 0;
}
