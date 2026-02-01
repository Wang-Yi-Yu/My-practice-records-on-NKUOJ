#include <cstdio>
#include <iostream>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
class Matrix {
	int mat[3][3];
public:
	Matrix() = default;
	Matrix(int* mat);
	Matrix operator+(Matrix Mat);
	Matrix operator-(Matrix Mat);
	Matrix operator*(Matrix Mat);
	friend ostream& operator<<(ostream& os, Matrix mat);
};
Matrix::Matrix(int* mat) {
	for (int i = 0;i < 3;i++)
		for (int j = 0;j < 3;j++)
			this->mat[i][j] = *(mat + i * 3 + j);
}
Matrix Matrix::operator+(Matrix Mat) {
	Matrix* tmp = new Matrix;
	for (int i = 0;i < 3;i++)
		for (int j = 0;j < 3;j++)
			tmp->mat[i][j] = mat[i][j] + Mat.mat[i][j];
	return *tmp;
}
Matrix Matrix::operator-(Matrix Mat) {
	Matrix* tmp = new Matrix;
	for (int i = 0;i < 3;i++)
		for (int j = 0;j < 3;j++)
			tmp->mat[i][j] = mat[i][j] - Mat.mat[i][j];
	return *tmp;
}
Matrix Matrix::operator*(Matrix Mat) {
	Matrix* tmp = new Matrix;
	for (int i = 0;i < 3;i++)
		for (int j = 0;j < 3;j++) {
			tmp->mat[i][j] = 0;
			for (int k = 0;k < 3;k++)
				tmp->mat[i][j] += mat[i][k] * Mat.mat[k][j];
		}
	return *tmp;
}
ostream& operator<<(ostream& os, Matrix Mat) {
	for (int i = 0;i < 3;i++, puts(""))
		for (int j = 0;j < 3;j++)
			printf("%d ", Mat.mat[i][j]);
	return os;
}
int main() {
	int a[3][3], b[3][3];
	for (int i = 0;i < 9;i++) in(a[i / 3][i % 3]);
	for (int i = 0;i < 9;i++) in(b[i / 3][i % 3]);
	Matrix mat1(a[0]), mat2(b[0]);
	cout << mat1 + mat2 << mat1 - mat2 << mat1 * mat2;
	return 0;
}
