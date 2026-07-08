#include <iostream>
using namespace std;

class Number {
protected:
    int value;
public:
    Number(int v = 1) {
        value = v;
        cout << "NumberC ";
    }
    ~Number() { cout << "NumberD "; }
};

class Calculator : public Number {
public:
    Calculator(int v = 2) : Number(v) {
        cout << "CalcC ";
    }
    ~Calculator() { cout << "CalcD "; }

    Calculator operator+(Calculator c) {
        return Calculator(value + c.value);
    }
    void print() { cout << value << " "; }
};
int main()
{
    (Calculator(5)+Calculator(10)).print();


}