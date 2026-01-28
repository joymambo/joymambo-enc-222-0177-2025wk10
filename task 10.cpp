#include <iostream>
using namespace std;

class Employee {
public:
    virtual int pay() = 0;
};

class Salary : public Employee {
    int s;
public:
    Salary(int x) : s(x) {}
    int pay() { return s; }
};

class Hourly : public Employee {
    int h, r;
public:
    Hourly(int x, int y) : h(x), r(y) {}
    int pay() { return h * r; }
};

int main() {
    Employee* e1 = new Salary(3000);
    Employee* e2 = new Hourly(160, 20);
    cout << e1->pay() << " " << e2->pay();
}
