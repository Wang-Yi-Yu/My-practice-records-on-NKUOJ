#include <iostream>
using namespace std;

class Distance {
protected:
    int x1, x2, y1, y2;
public:
    Distance(int x1, int y1, int x2, int y2) {
        this->x1 = x1;
        this->x2 = x2;
        this->y1 = y1;
        this->y2 = y2;
    }
    virtual int dis() = 0;
};

class ManhattanDistance :public Distance {
    int Abs(int x) { return x > 0 ? x : -x; }
public:
    ManhattanDistance(int x1, int y1, int x2, int y2)
        :Distance(x1, y1, x2, y2) {
    }
    int dis() {
        return Abs(x1 - x2) + Abs(y1 - y2);
    }
};

class EuclideanDistance :public Distance {
public:
    EuclideanDistance(int x1, int y1, int x2, int y2)
        :Distance(x1, y1, x2, y2) {
    }
    int dis() {
        return (x1 - x2) * (x1 - x2) + (y1 - y2) * (y1 - y2);
    }
};

int main() {
    int x1, y1, x2, y2;
    cin >> x1 >> y1 >> x2 >> y2;
    ManhattanDistance dis1(x1, y1, x2, y2);
    EuclideanDistance dis2(x1, y1, x2, y2);
    Distance* dis;
    dis = &dis1;cout << dis->dis() << " ";
    dis = &dis2;cout << dis->dis();
}