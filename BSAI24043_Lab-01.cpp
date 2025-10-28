//#include "HeapManager.h"
//
//int main() 
//{
//    HeapManager heap;
//
//    cout << "----- HEAP LAB BY SOHAIB(BSAI24043) -----" << endl;
//
//    while (true) 
//    {
//        cout << "\nMenu:\n";
//        cout << "1. Show Heap Status\n";
//        cout << "2. Allocate Memory\n";
//        cout << "3. Deallocate Memory\n";
//        cout << "4. For Accessing any element by []\n";
//        cout << "5. Exit\n";
//        cout << "Choose option: ";
//
//        int choice;
//        cin >> choice;
//
//        if (choice == 1) 
//        {
//            heap.show_status();
//            cout << heap << endl;
//        }
//        else if (choice == 2) 
//        {
//            string dtype;
//            size_t count;
//            cout << "Enter datatype (int, float, char, double, string): ";
//            cin >> dtype;
//            cout << "Enter number of elements: ";
//            cin >> count;
//
//            void* p = heap.new_mem(count, dtype);
//            if (p)
//                cout << "Memory allocated successfully!\n";
//        }
//        else if (choice == 3)
//        {
//            size_t index;
//            cout << "Enter start index of block to deallocate: ";
//            cin >> index;
//            void* p = (void*)((char*)heap.heap_start() + index); 
//            heap.delete_mem(p);
//        }
//        else if (choice == 4)
//        {
//            int idx;
//            cout << "Enter idx: ";
//            cin >> idx;
//            cout << heap[idx];
//        }
//        else if (choice == 5) 
//        {
//            break;
//        }
//        else 
//        {
//            cout << "Invalid choice, try again!\n";
//        }
//    }
//
//    return 0;
//}
