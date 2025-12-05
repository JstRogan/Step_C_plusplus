#include <iostream>
#include "MyVector.h"
using namespace std;

void task1() {
    MyVector v;
    v.push_back(1);
    v.push_back(2);
    v.push_back(3);
    cout << "Vector before pop_back: ";
    v.print();
    int last = v.pop_back();
    cout << "Popped value: " << last << endl;
    cout << "Vector after pop_back: ";
    v.print();
}
