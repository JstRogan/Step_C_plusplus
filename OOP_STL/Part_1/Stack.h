#ifndef STACK_H
#define STACK_H

#include <stdexcept>

template <typename T>
class Stack {
private:
    T* data;
    int size;
    int capacity;

    void resize() {
        int newCapacity = capacity * 2;
        T* newData = new T[newCapacity];
        for (int i = 0; i < size; i++) {
            newData[i] = data[i];
        }
        delete[] data;
        data = newData;
        capacity = newCapacity;
    }

public:
    Stack() {
        capacity = 4;
        size = 0;
        data = new T[capacity];
    }

    ~Stack() {
        delete[] data;
    }

    Stack(const Stack& other) {
        capacity = other.capacity;
        size = other.size;
        data = new T[capacity];
        for (int i = 0; i < size; i++) {
            data[i] = other.data[i];
        }
    }

    Stack& operator=(const Stack& other) {
        if (this != &other) {
            delete[] data;
            capacity = other.capacity;
            size = other.size;
            data = new T[capacity];
            for (int i = 0; i < size; i++) {
                data[i] = other.data[i];
            }
        }
        return *this;
    }

    void push(const T& value) {
        if (size == capacity) {
            resize();
        }
        data[size] = value;
        size++;
    }

    void pop() {
        if (size == 0) {
            throw std::out_of_range("Stack is empty");
        }
        size--;
    }

    T& top() {
        if (size == 0) {
            throw std::out_of_range("Stack is empty");
        }
        return data[size - 1];
    }

    bool isEmpty() const {
        return size == 0;
    }

    int getSize() const {
        return size;
    }
};

#endif
