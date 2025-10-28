//#pragma once
//#include <iostream>
//using namespace std;
//
//template <class T>
//class Stack
//{
//private:
//    struct Node
//    {
//        T data;
//        Node* next;
//        Node(T val) : data(val), next(nullptr) {}
//    };
//
//    Node* topNode;  
//    Node* topNode;  
//    int _size;      
//
//public:
//    Stack()
//    {
//        topNode = nullptr;
//        _size = 0;
//    }
//
//    int size()
//    {
//        return _size;
//    }
//
//    bool empty()
//    {
//        return _size == 0;
//    }
//
//    T top()
//    {
//        if (empty())
//        {
//            throw runtime_error("Stack is empty");
//        }
//        return topNode->data;
//    }
//
//    void push(T data)
//    {
//        Node* newNode = new Node(data);
//        newNode->next = topNode;
//        topNode = newNode;
//        _size++;
//    }
//
//    void pop()
//    {
//        if (empty())
//        {
//            cout << "Already Empty" << endl;
//            return;
//        }
//        Node* temp = topNode;
//        topNode = topNode->next;
//        delete temp;
//        _size--;
//    }
//
//    void print()
//    {
//        cout << "Total Size: " << _size << endl;
//        Node* curr = topNode;
//        cout << "Stack (top to bottom): ";
//        while (curr != nullptr)
//        {
//            cout << curr->data << " ";
//            curr = curr->next;
//        }
//        cout << endl;
//    }
//
//    ~Stack()
//    {
//        while (!empty())
//        {
//            pop();
//        }
//    }
//};
