#include <iostream>
using namespace std;

class Shape {
protected:
    int value;
public:
    Shape(int v = 1) {
        value = v;
        cout << "ShapeC ";
    }
    ~Shape() { cout << "ShapeD "; }
        void display() { cout << value << " "; }

};

class Circle : public Shape {
public:
    Circle(int v = 2) : Shape(v) 
    {
        cout << "CircleC ";
    }
    ~Circle() { cout << "CircleD "; }

    Circle operator+(Circle c) {
        return Circle(value + c.value);
    }
    void display() { cout << value << " "; }
};

int main() {

   Circle c;
   c.display();                
}