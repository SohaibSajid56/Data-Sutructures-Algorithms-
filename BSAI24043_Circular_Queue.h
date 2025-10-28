#pragma once

#include <iostream>
using namespace std;

class CircularQueue
{
	int* arr;
	int size;
	int capacity;
	int front;
	int rear;

public:
	CircularQueue(int size_)
	{
		capacity = size_;
		size = 0;
		front = 0;
		rear = -1;
		arr = new int[capacity];
	}

	void enqueue(int val)
	{
		if (size == capacity)
		{
			cout << "Size is Full: ";
			return;
		}
		rear = (rear + 1) % capacity;
		arr[rear] = val;
		size++;
	}


	void dequeue()
	{
		if (size == 0)
		{
			cout << "Queue is Empty!\n";
			return;
		}
		front = (front + 1) % capacity; 
		size--;
	}


	void display()
	{
		cout << "Total Size: " << size << endl;
		for (int i = 0; i < size; i++)
		{
			cout << arr[i] << " ";
		}
		cout << endl;
	}

};


///3