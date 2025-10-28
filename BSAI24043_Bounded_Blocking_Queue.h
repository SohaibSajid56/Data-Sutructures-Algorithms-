#pragma once
#pragma once
#include <iostream>
#include <mutex>
#include <condition_variable>
#include <deque>

using namespace std;

template<typename T>
class BoundedBlockingQueue 
{
    deque<T> data;
    size_t capacity;
    mutex mtx;
    condition_variable not_full, not_empty;

public:
    BoundedBlockingQueue(size_t cap) : capacity(cap) 
    {

    }


    void enqueue(const T& item) 
    {
        unique_lock<mutex> lock(mtx);
        not_full.wait(lock, [this] {return data.size() < capacity; });
        data.push_back(item);
        not_empty.notify_one();
    }

    T dequeue()
    {
        unique_lock<mutex> lock(mtx);
        not_empty.wait(lock, [this] { return !data.empty(); });
        T val = data.front();
        data.pop_front();
        not_full.notify_one();
        return val;
    }

    void display() 
    {
        unique_lock<mutex> lock(mtx);
        for (auto& x : data) cout << x << " ";
        cout << "\n";
    }
};
