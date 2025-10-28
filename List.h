#pragma once
#include <iostream>
using namespace std;

template <class T>
class List
{
private:
    struct Node
    {
        T data;
        Node* next;
        Node(T val) : data(val), next(nullptr) {}
    };

    Node* topNode;
    int _size;

public:
    List()
    {
        topNode = nullptr;
        _size = 0;
    }

    int size()
    {
        return _size;
    }

    bool empty()
    {
        return _size == 0;
    }

    T top()
    {
        if (empty())
        {
            throw runtime_error("Stack is empty");
        }
        return topNode->data;
    }

    void enqueue(T data)
    {
        Node* newNode = new Node(data);
        newNode->next = topNode;
        topNode = newNode;
        _size++;
    }

    void dequeue()
    {
        if (empty())
        {
            cout << "Already Empty" << endl;
            return;
        }
        Node* temp = topNode;
        topNode = topNode->next;
        delete temp;
        _size--;
    }

    void display()
    {
        cout << "Total Size: " << _size << endl;
        Node* curr = topNode;
        cout << "Stack (top to bottom): ";
        while (curr != nullptr)
        {
            cout << curr->data << " ";
            curr = curr->next;
        }
        cout << endl;
    }

    void sort()
    {
        if (_size < 2) return;

        Node* i = topNode;
        while (i != nullptr)
        {
            Node* j = i->next;
            while (j != nullptr)
            {
                if (i->data > j->data)
                {
                    T temp = i->data;
                    i->data = j->data;
                    j->data = temp;
                }
                j = j->next;
            }
            i = i->next;
        }
    }

    ~List()
    {
        while (!empty())
        {
            dequeue();
        }
    }
};
