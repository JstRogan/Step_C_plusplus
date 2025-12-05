#include <iostream>
#include "MyVector.h"
using namespace std;

void task6() {
    MyVector a;
    MyVector b;
    a.push_back(1);
    a.push_back(2);
    a.push_back(3);
    b.push_back(1);
    b.push_back(2);
    b.push_back(4);
    cout << "Vector a: ";
    a.print();
    cout << "Vector b: ";
    b.print();
    cout << "a != b: " << (a != b ? 1 : 0) << endl;
}
