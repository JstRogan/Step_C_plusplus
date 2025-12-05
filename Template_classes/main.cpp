#include <iostream>
#include "MyVector.h"
using namespace std;

void task1();
void task2();
void task3();
void task4();
void task5();
void task6();
void task7();
void task8();

int main() {
    int choice;
    while (true) {
        cout << endl;
        cout << "1. pop_back" << endl;
        cout << "2. contains" << endl;
        cout << "3. reverse" << endl;
        cout << "4. copy" << endl;
        cout << "5. operator ==" << endl;
        cout << "6. operator !=" << endl;
        cout << "7. sort" << endl;
        cout << "8. swap" << endl;
        cout << "9. exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;
        if (choice == 1) {
            task1();
        } else if (choice == 2) {
            task2();
        } else if (choice == 3) {
            task3();
        } else if (choice == 4) {
            task4();
        } else if (choice == 5) {
            task5();
        } else if (choice == 6) {
            task6();
        } else if (choice == 7) {
            task7();
        } else if (choice == 8) {
            task8();
        } else if (choice == 9) {
            break;
        } else {
            cout << "Wrong choice" << endl;
        }
    }
    return 0;
}
