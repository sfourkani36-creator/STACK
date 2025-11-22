#include <iostream>
#include "Stack.h"
using namespace std;
int main()
{
    Stack<int> T(5);
    int n;
    for (int i = 0; i < 3; i++)
    {
        cout << "give an int value : \n";
        cin >> n;
        T.push(n);
    }
    cout << boolalpha;
    cout << "stack is empty : " << T.vide() << endl;
    cout << "stack is full : " << T.plien() << endl;
    cout << "top element is " << T.top() << endl;
    Stack<string> a(5);
    string s;
    for (int i = 0; i < 5; i++)
    {
        cout << "give a text : \n";
        cin >> s;
        a.push(s);
    }
    cout << boolalpha;
    cout << "stack is empty : " << a.vide() << endl;
    cout << "stack is full : " << a.plien() << endl;
    cout << "top element is " << a.top() << endl;
}

