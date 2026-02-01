#include <cstdio>
#include <string>
#include <iostream>
#include <iomanip>
using namespace std;
void in(int& n) {
	n = 0;int f = 1;char c = getchar();
	while (c < '0' || '9' < c) { if (c == '-')f *= -1;c = getchar(); }
	while ('0' <= c && c <= '9') { n = n * 10 + (c - '0');c = getchar(); }
	n *= f;
}
class BankAccount {
	string accountNumber, accountHolder;
	double balance = 0.0;

public:
	BankAccount(string num, string holder);
	void deposit(double amount);
	void withdraw(double amount);
	void displayBalance();
};
BankAccount::BankAccount(string num, string holder) {
	accountNumber = num;
	accountHolder = holder;
}
void BankAccount::deposit(double amount) {
	balance += amount;
}
void BankAccount::withdraw(double amount) {
	if (balance < amount)
		puts("Insufficient funds");
	else
		balance -= amount;
}
void BankAccount::displayBalance() {
	cout << fixed << setprecision(2) << balance;
}
int main() {
	string num, holder;
	cin >> num >> holder;
	BankAccount act(num, holder);
	while (1) {
		string e;
		cin >> e;
		if (e == "END") break;
		else if (e == "D") {
			double w;
			cin >> w;
			act.deposit(w);
		}
		else {
			double w;
			cin >> w;
			act.withdraw(w);
		}
	}
	act.displayBalance();
	return 0;
}
