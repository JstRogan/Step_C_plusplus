#include <iostream>
#include <string>
#include "MyList.h"
using namespace std;

int main() {
    cout << "=== MyList with int ===" << endl;
    MyList<int> intList;

    cout << "push_back: 10, 20, 30" << endl;
    intList.push_back(10);
    intList.push_back(20);
    intList.push_back(30);

    cout << "Size: " << intList.getSize() << endl;
    cout << "Front: " << intList.front() << endl;
    cout << "Back: " << intList.back() << endl;

    cout << "Elements: ";
    for (int i = 0; i < intList.getSize(); i++) {
        cout << intList[i] << " ";
    }
    cout << endl;

    cout << endl;
    cout << "push_front: 5" << endl;
    intList.push_front(5);
    cout << "Elements: ";
    for (int i = 0; i < intList.getSize(); i++) {
        cout << intList[i] << " ";
    }
    cout << endl;

    cout << endl;
    cout << "pop_back and pop_front" << endl;
    intList.pop_back();
    intList.pop_front();
    cout << "Elements: ";
    for (int i = 0; i < intList.getSize(); i++) {
        cout << intList[i] << " ";
    }
    cout << endl;

    cout << endl;
    cout << "=== MyList with string ===" << endl;
    MyList<string> strList;
    strList.push_back("Hello");
    strList.push_back("World");
    strList.push_back("!");

    cout << "Elements: ";
    for (int i = 0; i < strList.getSize(); i++) {
        cout << strList[i] << " ";
    }
    cout << endl;

    cout << endl;
    cout << "=== Testing reverse ===" << endl;
    MyList<int> revList;
    revList.push_back(1);
    revList.push_back(2);
    revList.push_back(3);
    revList.push_back(4);
    revList.push_back(5);

    cout << "Before reverse: ";
    for (int i = 0; i < revList.getSize(); i++) {
        cout << revList[i] << " ";
    }
    cout << endl;

    revList.reverse();

    cout << "After reverse: ";
    for (int i = 0; i < revList.getSize(); i++) {
        cout << revList[i] << " ";
    }
    cout << endl;

    cout << endl;
    cout << "=== Testing insert and erase ===" << endl;
    MyList<int> testList;
    testList.push_back(1);
    testList.push_back(3);
    testList.insert(1, 2);

    cout << "After insert(1, 2): ";
    for (int i = 0; i < testList.getSize(); i++) {
        cout << testList[i] << " ";
    }
    cout << endl;

    testList.erase(1);
    cout << "After erase(1): ";
    for (int i = 0; i < testList.getSize(); i++) {
        cout << testList[i] << " ";
    }
    cout << endl;

    cout << endl;
    cout << "=== Testing exceptions ===" << endl;
    MyList<int> emptyList;

    try {
        cout << "Trying front() on empty list..." << endl;
        emptyList.front();
    } catch (const out_of_range& e) {
        cout << "Exception caught: " << e.what() << endl;
    }

    try {
        cout << "Trying pop_back() on empty list..." << endl;
        emptyList.pop_back();
    } catch (const out_of_range& e) {
        cout << "Exception caught: " << e.what() << endl;
    }

    cout << endl;
    cout << "=== All tests completed ===" << endl;

    return 0;
}
