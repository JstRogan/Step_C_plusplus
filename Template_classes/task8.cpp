#include <iostream>
#include "MyVector.h"
using namespace std;

void task8() {
    MyVector a;
    MyVector b;
    a.push_back(1);
    a.push_back(2);
    a.push_back(3);
    b.push_back(10);
    b.push_back(20);
    cout << "Vector a before swap: ";
    a.print();
    cout << "Vector b before swap: ";
    b.print();
    a.swap(b);
    cout << "Vector a after swap: ";
    a.print();
    cout << "Vector b after swap: ";
    b.print();
}
