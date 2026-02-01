#include <iostream>
using namespace std;
class Team {
protected:
    string name;
    int win, draw, lose, scr;
public:
    virtual void score() = 0;
};

class National :public Team {
    string continent;
public:
    void score() {
        scr = win * 3 + draw * 1;
    }
    National() {
        cin >> continent >> name >> win >> draw >> lose;
    }
    void Print() {
        cout << "TeamName: " << name << endl;
        cout << "Continent: " << continent << endl;
        cout << "Score: " << scr << endl;
    }
};

class Club :public Team {
    string country;
public:
    void score() {
        scr = win * 3 + draw * 1;
    }
    Club() {
        cin >> country >> name >> win >> draw >> lose;
    }
    void Print() {
        cout << "TeamName: " << name << endl;
        cout << "Country: " << country << endl;
        cout << "Score: " << scr << endl;
    }
};
int main() {
    National tm1;
    Club tm2;
    Team* tm;
    tm = &tm1;tm->score();tm1.Print();
    tm = &tm2;tm->score();tm2.Print();

}