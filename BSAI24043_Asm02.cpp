#include <iostream>
#include"BSAI24043_DynamicQueue.h"
#include"BSAI24043_Circular_Queue.h"
#include"BSAI24043_StaticArray.h"
#include "BSAI24043_Bounded_Blocking_Queue.h"
#include "BSAI24043_queues.h"

using namespace std;



int main5() 
{
	cout << "=== Static Array Queue ===\n";
	Static_ArrayQueue<int> sq(5);
	sq.enqueue(1); 
	sq.enqueue(2);
	sq.enqueue(3);
	sq.display();
	cout << "Dequeued: " << sq.dequeue() << "\n";
	sq.display();

	cout << "\n=== Circular Queue ===\n";
	Circular_Queue<int> cq(5);
	cq.enqueue(10);
	cq.enqueue(20);
	cq.enqueue(30);
	cq.display();
	cout << "Dequeued: " << cq.dequeue() << "\n";
	cq.display();

	cout << "\n=== Bounded Blocking Queue (multi-thread) ===\n";
	Bounded_BlockingQueue<int> bbq(3);

	thread producer([&] 
		{
		for (int i = 1; i <= 6; i++)
		{
			bbq.enqueue(i);
			cout << "Produced " << i << "\n";
		}
		});

	thread consumer([&]
		{
		for (int i = 1; i <= 6; i++) 
		{
			int val = bbq.dequeue();
			cout << "Consumed " << val << "\n";
			this_thread::sleep_for(chrono::milliseconds(300));
		}
		});

	producer.join();
	consumer.join();

	return 0;


}


int main4() 
{
	BoundedBlockingQueue<int> q(5);

	thread producer([&]
		{
		for (int i = 1; i <= 10; i++) 
		{
			q.enqueue(i);
			cout << "Produced: " << i << endl;
		}
		});

	thread consumer([&]
		{
		for (int i = 1; i <= 10; i++) 
		{
			int val = q.dequeue();
			cout << "Consumed: " << val << endl;
		}
		});

	producer.join();
	consumer.join();

	cout << "Final queue contents: ";
	q.display();

	return 0;
}



int main2()
{
	StaticArrayQueue q(5);

	q.enqueue(10);
	q.enqueue(20);
	q.enqueue(30);

	q.display();

	q.dequeue();
	q.display();

	q.enqueue(40);
	q.enqueue(50);
	q.enqueue(60);  

	q.display();

	return 0;
}



int main3()
{
	CircularQueue Q(5);
	Q.enqueue(1);
	Q.enqueue(2);
	Q.enqueue(3);
	Q.display();
	Q.dequeue();
	Q.display();

	return 0;
}





int main1()
{
	DynamicQueue Q;
	int choice, val;
	while (true)
	{
		system("cls");
		system("pause");

		cout << "\nCurrent list : \n\n";
		Q.display();
		
		cout << "\n\nPress 1 for ENQUEU\nPRESS 2 for DEQUEUE\nPRESS 3 for exit : ";
		cin >> choice;
		if (choice == 1)
		{
			cout << "Enter val: ";
			cin >> val;
			Q.enqueue(val);
		}
		else if (choice == 2)
		{
			Q.dequeue();
		}
		else if (choice == 3)
		{
			return 0;
		}
		else
		{
			cout << "Wrong Input : ";
		}
		
	}



	return 0;
}

//1