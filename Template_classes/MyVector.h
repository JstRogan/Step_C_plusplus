#ifndef MYVECTOR_H
#define MYVECTOR_H

#include <iostream>

class MyVector {
private:
    int data[100];
    int size;
public:
    MyVector() {
        size = 0;
    }

    void push_back(int value) {
        if (size < 100) {
            data[size] = value;
            size++;
        }
    }

    int pop_back() {
        if (size == 0) {
            return 0;
        }
        size--;
        return data[size];
    }

    bool contains(int value) const {
        for (int i = 0; i < size; i++) {
            if (data[i] == value) {
                return true;
            }
        }
        return false;
    }

    void reverse() {
        int i = 0;
        int j = size - 1;
        while (i < j) {
            int temp = data[i];
            data[i] = data[j];
            data[j] = temp;
            i++;
            j--;
        }
    }

    MyVector copy() const {
        MyVector result;
        for (int i = 0; i < size; i++) {
            result.push_back(data[i]);
        }
        return result;
    }

    bool operator==(const MyVector& other) const {
        if (size != other.size) {
            return false;
        }
        for (int i = 0; i < size; i++) {
            if (data[i] != other.data[i]) {
                return false;
            }
        }
        return true;
    }

    bool operator!=(const MyVector& other) const {
        return !(*this == other);
    }

    void sort() {
        for (int i = 0; i < size - 1; i++) {
            for (int j = 0; j < size - 1 - i; j++) {
                if (data[j] > data[j + 1]) {
                    int temp = data[j];
                    data[j] = data[j + 1];
                    data[j + 1] = temp;
                }
            }
        }
    }

    void swap(MyVector& other) {
        MyVector temp = *this;
        *this = other;
        other = temp;
    }

    void print() const {
        for (int i = 0; i < size; i++) {
            std::cout << data[i] << " ";
        }
        std::cout << std::endl;
    }
};

#endif
