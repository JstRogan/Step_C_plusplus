#include <iostream>
#include "MyVector.h"
using namespace std;

void task2() {
    MyVector v;
    v.push_back(10);
    v.push_back(20);
    v.push_back(30);
    cout << "Vector: ";
    v.print();
    cout << "Contains 20: " << (v.contains(20) ? 1 : 0) << endl;
    cout << "Contains 40: " << (v.contains(40) ? 1 : 0) << endl;
}
