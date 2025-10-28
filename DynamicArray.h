#pragma once
#include<iostream>
using namespace std;

template <typename T>
class DynamicArray {
private:
	T* data;
	int size;
	int capacity;

public:
	// constructors - can be more than 1
	DynamicArray()
	{
		size = 0;
		capacity = 1024;
		data = new T[capacity];
	}


	// function for insertion
	void push_back(T value)
	{
		if (size == this->capacity)
		{
			cout << "Size is full:: ";
			return;
		}
		data[size++] = value;
	}

	// operators for update/read
	T operator[](int index) const
	{
		return data[index];
	}


	T& operator[](int index)
		
	{
		return data[index];
	}
	// writable access

	// implement helper functions: get_size, print array, etc, and other utility functions
	int get_size()
	{
		return size;
	}

	void PrintArray()
	{
		for (int i = 0; i < this->size; i++)
			cout << data[i] << " ";
		cout << endl;
	}
	// destructor
	~DynamicArray()
	{
		delete[] data;
		size = 0;
		capacity = 0;
	}
};