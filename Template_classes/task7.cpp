#include <iostream>
#include "MyVector.h"
using namespace std;

void task7() {
    MyVector v;
    v.push_back(5);
    v.push_back(1);
    v.push_back(4);
    v.push_back(2);
    v.push_back(3);
    cout << "Before sort: ";
    v.print();
    v.sort();
    cout << "After sort: ";
    v.print();
}
