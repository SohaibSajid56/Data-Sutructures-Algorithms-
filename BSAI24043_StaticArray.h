#pragma once
#include <Iostream>
using namespace std;


class StaticArrayQueue
{
private:
    int* arr;
    int capacity;
    int front;
    int rear;
    int count;

public:
    StaticArrayQueue(int size)
    {
        capacity = size;
        arr = new int[capacity];
        front = 0;
        rear = -1;
        count = 0;
    }

    void enqueue(int val)
    {
        if (rear == capacity - 1)
        {
            cout << "Queue overflow\n";
            return;
        }
        rear++;
        arr[rear] = val;
        count++;
    }

    void dequeue()
    {
        if (front > rear)
        {
            cout << "Queue underflow\n";
            return;
        }
        cout << "Removed: " << arr[front] << endl;
        front++;
        count--;
    }

    void display()
    {
        if (front > rear)
        {
            cout << "Queue is empty\n";
            return;
        }
        cout << "Queue elements: ";
        for (int i = front; i <= rear; i++)
        {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};