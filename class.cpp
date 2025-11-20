#include <iostream>
using namespace std;

class Base
{
public:
    int n;
    void printN()
    {
        cout << n << endl;
    }
};

class Derived : public Base
{
public:
    void func()
    {
        n = 22;
    }
};
int main()
{
    Derived d;
    d.func();
    d.printN();
    return 0;
}