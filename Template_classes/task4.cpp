#include <iostream>
#include "MyVector.h"
using namespace std;

void task4() {
    MyVector v;
    v.push_back(5);
    v.push_back(6);
    v.push_back(7);
    cout << "Original vector: ";
    v.print();
    MyVector c = v.copy();
    cout << "Copied vector: ";
    c.print();
}
