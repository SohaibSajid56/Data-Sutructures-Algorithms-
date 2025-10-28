//#include <iostream>
//#include <thread>
//using namespace std;
//
//struct Node
//{
//	int data;
//	Node* next;
//	Node(int val) : data(val), next(nullptr) {}
//};
//
//
//class Queue
//{
//	Node* front;
//	Node* rear;
//public:
//	Queue()
//	{
//		front = nullptr;
//		rear = nullptr;
//	}
//
//	void enqueue(int val)
//	{
//		Node* temp = new Node(val);
//		while (rear == nullptr)
//		{
//			front = rear = temp;
//			return;
//		}
//
//
//		rear->next = temp;
//
//		rear = temp;
//	}
//
//
//	void display()
//	{
//		Node* temp = front;
//		while (temp != NULL)
//		{
//			cout << temp->data << "->";
//			temp = temp->next;
//		}
//
//		cout << "Null";
//	}
//
//};
//
//
//int main1()
//{
//	Queue Q;
//
//	Q.enqueue(5);
//	Q.enqueue(6);
//	Q.enqueue(7);
//	Q.enqueue(8);
//	Q.enqueue(9);
//	Q.display();
//
//
//	return 0;
//}
//
//int main()
//{
//	int var1 = 1;
//	int var2 = 2;
//	int var3 = 1;
//
//
//	cout << (var1 == var3);
//
//	return 0;;
//}