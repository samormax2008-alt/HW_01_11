#include <iostream>
#include <typeinfo>

using namespace std;

//1
//template <typename T>
//void ShowType(T value)
//{
//    cout << "Type: " << typeid(value).name() << endl;
//}
//
//int main()
//{
//    int number = 10;
//    double decimal = 15.5;
//    char symbol = 'A';
//    string text = "Hello";
//    bool flag = true;
//
//    ShowType(number);
//    ShowType(decimal);
//    ShowType(symbol);
//    ShowType(text);
//    ShowType(flag);
//
//    return 0;
//}

//2
//void ShowSymbol(int number)
//{
//    char* symbol = reinterpret_cast<char*>(&number);
//
//    cout << "Symbol: " << *symbol << endl;
//}
//
//int main()
//{
//    int number;
//
//    cout << "Enter an integer: ";
//    cin >> number;
//
//    ShowSymbol(number);
//
//    return 0;
//}
