
#include <iostream>
using namespace std;

class Product {
protected:
    int price;
public:
    Product(int p = 10) {
        price = p;
        cout << "ProductC ";
    }
    ~Product() { cout << "ProductD "; }
};

class Item : public Product {
public:
    Item(int p = 15) : Product(p) {
        cout << "ItemC ";
    }
    ~Item() { cout << "ItemD "; }

    Item operator+(Item i) {
        return Item(price + i.price);
    }
    void showPrice() { cout << price << " "; }
};
int amin()
{
    cout << "main function starts " << endl;
}