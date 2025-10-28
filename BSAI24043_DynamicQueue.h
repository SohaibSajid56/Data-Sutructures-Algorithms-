#pragma once
#include <iostream>
using namespace std;

struct Node
{
	int data;
	Node* next;
public:
	Node(int val)
	{
		data = val;
		next = nullptr;
	}

};



class DynamicQueue
{
	Node* front;
	Node* rear;
	int count;

public:

	DynamicQueue()
	{
		count = 0;
		front = nullptr;
		rear = nullptr;
	}

	void enqueue(int val)
	{
		Node* T = new Node(val);
		if (count == 0)
		{
			this->front = T;
			rear = T;
			count++;
			return;
		}

		rear->next = T;
		rear = T;

		count++;

	}

	void dequeue()
	{
		if (count == 0)
		{
			try {
				throw "ALREADY ZERO";
			}
			catch (const char* msg)
			{
				cout << msg << endl;
				return;
			}
		}

		Node* T = front->next;

		delete front;

		front = T;
		count--;
	}


	bool isEmpty()
	{
		return count == 0;
	}


	void display()
	{
		Node* T = front;
		for (int i = 0; i < count; i++)
		{
			cout << T->data << "->";
			T = T->next;
		}
		cout << "NULL" << endl;
	}

	void displayPath()
	{
		Node* T = front;
		int S = 1;
		for (int i = 0; i < count; i++)
		{
			cout << T->data << " ";
			if (S % 2 == 0 )
			{
				cout << endl;
			}
			S++;
			T = T->next;
		}
	}

};

//2