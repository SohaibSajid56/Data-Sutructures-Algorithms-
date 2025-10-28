//#include <iostream>
//using namespace std;
//
//
//class myHeap
//{
//	static const int HEAP_SIZE = 1024 ;
//	char heap[HEAP_SIZE];
//	
//	static const int blocks = 100;
//
//	bool flag[blocks];
//	size_t start[blocks];
//	size_t size[blocks];
//	string types[blocks];
//	int Available ;
//
//	int used_memory;
//	
//
//
//public:
//
//
//
//	myHeap()
//	{
//		Available = 0;
//		used_memory = 0;
//	}
//
//
//	int sizeofDT(string DT)
//	{
//		if (DT == "int")
//		{
//			return sizeof(int);
//		}
//		if (DT == "char")
//		{
//			return sizeof(char);
//		}
//		if (DT == "float")
//		{
//			return sizeof(float);
//		}
//
//	}
//
//
//
//	void* new_mem(int count, string DT)
//	{
//		size_t need = count * sizeofDT(DT);
//
//		int total = HEAP_SIZE - used_memory;
//
//		if (need > total)
//		{
//			cout << "Not enough Space exist in Memory : ";
//			return nullptr;
//		}
//
//		start[Available] = used_memory;
//		size[Available] = need;
//		types[Available] = DT;
//		flag[count++] = true;
//		Available++;
//
//		cout << "Memory Created at : " << used_memory << " of type " << DT << endl;
//		
//		used_memory += need;
//
//
//		return (void*)(heap);
//	}
//
//
//
//	~myHeap()
//	{
//		
//	}
//
//};
//
//
//
//int main1()
//{
//	myHeap A;
//	A.new_mem(100, "int");
//	A.new_mem(10, "int");
//	A.new_mem(100, "char");
//
//
//	return 0;
//}
//
//class StackFrameManager
//{
//	static const int STACK_SIZE = 1024;
//	char stack[STACK_SIZE];
//
//	size_t used_memory;
//	size_t Total_Names;
//
//	static const int MAX_NAMES = 100;
//	string Names[MAX_NAMES];
//
//
//public:
//	StackFrameManager()
//	{
//		used_memory = 0;
//		Total_Names = 0;
//	}
//
//
//	int getsizeof(string DT)
//	{
//		if (DT == "int")
//		{
//			return sizeof(int);
//		}
//		if (DT == "char")
//		{
//			return sizeof(char);
//		}
//		if (DT == "float")
//		{
//			return sizeof(float);
//		}
//		return 1;
//	}
//
//	void push_function(string name, size_t int_count, size_t char_count, size_t float_count)
//	{
//		size_t need = (int_count * getsizeof("int")) + (char_count * getsizeof("char")) + (float_count * getsizeof("float"));
//
//		if (need + used_memory > STACK_SIZE)
//		{
//			cout << "Not enough Space in STACK :( ";
//			return;
//		}
//		Names[Total_Names++] = name;
//
//
//		size_t start = used_memory;
//		used_memory += need;
//
//		for (int i = start; i < used_memory; i++)
//		{
//			stack[i] = '1';
//		}
//
//
//		cout << "Pushed function " << name << " using " << need << " space in STACK " << " (STACK used: "
//			<< used_memory << "/1024)" << endl;
//	}
//};
//
//
//
//int main()
//{
//	StackFrameManager A;
//	A.push_function("Sohaib", 4, 1, 2);
//	A.push_function("foe", 4, 1, 2);
//
//	return 0;
//}
//
