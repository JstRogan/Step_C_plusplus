#include <iostream>
#include "MyVector.h"
using namespace std;

void task3() {
    MyVector v;
    v.push_back(1);
    v.push_back(2);
    v.push_back(3);
    v.push_back(4);
    cout << "Before reverse: ";
    v.print();
    v.reverse();
    cout << "After reverse: ";
    v.print();
}
