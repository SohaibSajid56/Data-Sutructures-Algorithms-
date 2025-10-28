#pragma once
#include <iostream>
#include <vector>
#include <deque>
#include <memory>
#include <mutex>
#include <condition_variable>
#include <optional>

using namespace std;

template<typename T>
class IQueue {
public:
    virtual ~IQueue() = default;
    virtual void enqueue(const T& item) = 0;
    virtual T dequeue() = 0;
    virtual void display() const = 0;
};
template<typename T>
class Static_ArrayQueue : public IQueue<T> {
    vector<T> arr;
    int front, rear, size, capacity;

public:
    explicit Static_ArrayQueue(int cap) : arr(cap), front(0), rear(-1), size(0), capacity(cap) {}

    void enqueue(const T& item) override {
        if (size == capacity) throw runtime_error("Queue overflow");
        rear++;
        arr[rear] = item;
        size++;
    }

    T dequeue() override {
        if (size == 0) throw runtime_error("Queue underflow");
        T val = arr[front];
        front++;
        size--;
        return val;
    }

    void display() const override {
        for (int i = front; i <= rear; i++) cout << arr[i] << " ";
        cout << "\n";
    }
};

template<typename T>
class Circular_Queue : public IQueue<T> {
    vector<T> arr;
    int front, rear, size, capacity;

public:
    explicit Circular_Queue(int cap) : arr(cap), front(0), rear(0), size(0), capacity(cap) {}

    void enqueue(const T& item) override {
        if (size == capacity) throw runtime_error("Queue overflow");
        arr[rear] = item;
        rear = (rear + 1) % capacity;
        size++;
    }

    T dequeue() override {
        if (size == 0) throw runtime_error("Queue underflow");
        T val = arr[front];
        front = (front + 1) % capacity;
        size--;
        return val;
    }

    void display() const override {
        int count = size, i = front;
        while (count--) {
            cout << arr[i] << " ";
            i = (i + 1) % capacity;
        }
        cout << "\n";
    }
};

template<typename T>
class Bounded_BlockingQueue : public IQueue<T> {
    deque<T> data;
    size_t capacity;
    mutable mutex mtx;
    condition_variable not_full, not_empty;

public:
    explicit Bounded_BlockingQueue(size_t cap) : capacity(cap) {}

    void enqueue(const T& item) override {
        unique_lock<mutex> lock(mtx);
        not_full.wait(lock, [this] { return data.size() < capacity; });
        data.push_back(item);
        not_empty.notify_one();
    }

    T dequeue() override {
        unique_lock<mutex> lock(mtx);
        not_empty.wait(lock, [this] { return !data.empty(); });
        T val = data.front();
        data.pop_front();
        not_full.notify_one();
        return val;
    }

    void display() const override 
    {
        unique_lock<mutex> lock(mtx);
        for (auto& x : data) 
            cout << x << " ";
        cout << "\n";
    }
};


//4