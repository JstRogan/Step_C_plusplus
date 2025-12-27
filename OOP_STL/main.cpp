#include <iostream>
#include <string>
#include "Stack.h"
#include "MyList.h"
using namespace std;

void testStack();
void testList();

int main() {
    int choice;
    while (true) {
        cout << endl;
        cout << "1. Test Stack" << endl;
        cout << "2. Test MyList" << endl;
        cout << "3. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;
        if (choice == 1) {
            testStack();
        } else if (choice == 2) {
            testList();
        } else if (choice == 3) {
            break;
        } else {
            cout << "Wrong choice" << endl;
        }
    }
    return 0;
}

void testStack() {
    cout << endl;
    cout << "=== Stack with int ===" << endl;
    Stack<int> intStack;

    cout << "Pushing: 10, 20, 30" << endl;
    intStack.push(10);
    intStack.push(20);
    intStack.push(30);

    cout << "Size: " << intStack.getSize() << endl;
    cout << "Top element: " << intStack.top() << endl;
    cout << "isEmpty: " << (intStack.isEmpty() ? "yes" : "no") << endl;

    cout << "Popping..." << endl;
    intStack.pop();
    cout << "Top after pop: " << intStack.top() << endl;
    cout << "Size after pop: " << intStack.getSize() << endl;

    cout << endl;
    cout << "=== Stack with string ===" << endl;
    Stack<string> stringStack;

    stringStack.push("Hello");
    stringStack.push("World");
    stringStack.push("!");

    cout << "Top: " << stringStack.top() << endl;
    cout << "Size: " << stringStack.getSize() << endl;

    cout << endl;
    cout << "=== Testing dynamic resize ===" << endl;
    Stack<int> bigStack;
    for (int i = 1; i <= 10; i++) {
        bigStack.push(i);
        cout << "Pushed " << i << ", size: " << bigStack.getSize() << endl;
    }

    cout << endl;
    cout << "=== Testing exceptions ===" << endl;
    Stack<int> emptyStack;

    try {
        cout << "Trying top() on empty stack" << endl;
        emptyStack.top();
    } catch (const out_of_range& e) {
        cout << "Exception caught: " << e.what() << endl;
    }

    try {
        cout << "Trying pop() on empty stack" << endl;
        emptyStack.pop();
    } catch (const out_of_range& e) {
        cout << "Exception caught: " << e.what() << endl;
    }

    cout << endl;
    cout << "All tests completed" << endl;

    return 0;
}
