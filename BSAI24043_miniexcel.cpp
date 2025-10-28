//#include <iostream>
//#include <vector>
//#include "BSAI24043_MiniExcel.h"
//using namespace std;
//
//int main()
//{
//    MiniExcel excel;
//    int choice;
//    char val;
//    int r1, c1, r2, c2;
//
//    do {
//
//        system("pause");
//        system("cls");
//        excel.printSheet();
//
//        cout << "\n===== Mini Excel Menu =====\n";
//        cout << "1. Set Data at current cell\n";
//        cout << "2. Move Up\n";
//        cout << "3. Move Down\n";
//        cout << "4. Move Left\n";
//        cout << "5. Move Right\n";
//        cout << "6. Insert Row Above\n";
//        cout << "7. Insert Row Below\n";
//        cout << "8. Insert Column to Left\n";
//        cout << "9. Insert Column to Right\n";
//        cout << "10. Delete Current Row\n";
//        cout << "11. Delete Current Column\n";
//        cout << "12. Clear Current Row\n";
//        cout << "13. Clear Current Column\n";
//        cout << "14. Print Sheet\n";
//        cout << "15. Copy Range\n";
//        cout << "16. Paste Data\n";
//        cout << "0. Exit\n";
//        cout << "Enter choice: ";
//        cin >> choice;
//
//        switch (choice) {
//        case 1:
//            cout << "Enter a character: ";
//            cin >> val;
//            excel.SetData(val);
//            break;
//        case 2: excel.moveUp(); 
//            break;
//        case 3: excel.moveDown();
//            break;
//        case 4: excel.moveLeft(); 
//            break;
//        case 5: excel.moveRight();
//            break;
//        case 6: excel.insertRowAbove(); 
//            break;
//        case 7: excel.insertRowBelow();
//            break;
//        case 8: excel.insertColumnToLeft(); 
//            break;
//        case 9: excel.insertColumnToRight();
//            break;
//        case 10: excel.deleteRow();
//            break;
//        case 11: excel.deleteColumn(); 
//            break;
//        case 12: excel.clearRow(); 
//            break;
//        case 13: excel.clearColumn(); 
//            break;
//        case 14: excel.printSheet();
//            break;
//        case 15:
//            cout << "Enter startRow startCol endRow endCol: ";
//            cin >> r1 >> c1 >> r2 >> c2;
//            {
//                vector<char> copied = excel.copy(r1, c1, r2, c2);
//                cout << "Copied data: ";
//                for (char ch : copied) cout << ch << " ";
//                cout << endl;
//            }
//            break;
//        case 16:
//            cout << "Enter paste startRow startCol: ";
//            cin >> r1 >> c1;
//            {
//                vector<char> pasteData;
//                cout << "Enter number of chars to paste: ";
//                int n; cin >> n;
//                cout << "Enter characters: ";
//                for (int i = 0; i < n; i++) 
//                {
//                    cin >> val;
//                    pasteData.push_back(val);
//                }
//                excel.paste(pasteData, r1, c1);
//            }
//            break;
//        case 0:
//            cout << "Exiting...\n";
//            break;
//        default:
//            cout << "Invalid choice!\n";
//        }
//    } while (choice != 0);
//
//    return 0;
//}
//
//
////1