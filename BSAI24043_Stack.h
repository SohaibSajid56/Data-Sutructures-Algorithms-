#pragma once
#include <iostream>
using namespace std;

template <class T>
class Stack
{
private:
    T* arr;
    int capacity;    // Total size of your stack
    int _size;    // Number of elements in your stack

public:
    Stack() // Initialize your attributes
    {
        _size = 0;
        capacity = 64;
        arr = new T[capacity];

    }

    int size() // returns current size of your stack
    {
        return _size;
    }
    bool empty() // tells whether the stack is empty or not
    {
        return _size == 0;
    }

    T top() // returns the top element of the stack
    {
        return arr[_size - 1];
    }
    void push(T data) // pushes the data into stack
    {
        if (_size == capacity)
        {
            cout << "STACK IS FULL : ";
            return;
        }
        arr[_size++] = data;
    }
    void pop() // removes the top element of the stack
    {
        if (_size == 0)
        {
            cout << "Already Empty: " << endl;
            return;
        }

        _size--;
    }


    bool isEmpty()
    {
        return _size == 0;
    }

    void print() // print your stack from top to bottom
    {
        cout << "Total Size : " << _size << "\nTotal Capacity: " << this->capacity << endl;
        for (int i = 0; i < _size; i++)
        {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
    ~Stack() // deallocates memory
    {
        _size = 0;
        capacity = 0;
        delete[] arr;
        arr = nullptr;
    }
};