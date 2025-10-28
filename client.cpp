//#include <iostream>
//#include <stack>
//using namespace std;
//
//
//bool isopr(char opr)
//{
//	if (opr == '+' or opr == '-' or opr == '/' or opr == '*')
//	{
//		return true;
//	}
//	return false;
//}
//
//
//template <typename T>
//ostream& operator<<(ostream& out, stack<T> st)
//{
//	stack <T> temp;
//	while (st.size())
//	{
//		temp.push(st.top());
//		st.pop();
//	}
//	while (temp.size())
//	{
//		out << temp.top() << " ";
//		temp.pop();
//	}
//	return out;
//}
//
//
//
//
//string post_to_pre(string str)
//{
//	string res;
//	stack<char> oprs;
//	stack<char> nums;
//	for (int i = 0; i < str.size(); ++i)
//	{
//		if (isopr(str[i]))
//		{
//			oprs.push(str[i]);
//		}
//		else
//		{
//			nums.push(str[i]);
//		}
// 	}	
//	stack<char> temp;
//
//	int size = nums.size();
//	for (int i = 0; i < size; ++i)
//	{
//		temp.push(nums.top());
//		nums.pop();
//	}
//
//
//	size = oprs.size();
//	for (int i = 0; i < size; ++i)
//	{
//
//		res.push_back(oprs.top());
//		oprs.pop();
//	}
//
//	size = temp.size();
//	for (int i = 0; i < size; ++i)
//	{
//		
//		res.push_back(temp.top());
//		temp.pop();
//	}
//
//	return res;
//
//}
//
//
//int main()
//{
//	string str = "ab+c*";
//
//	cout << post_to_pre(str);
//
//	return 0;
//}