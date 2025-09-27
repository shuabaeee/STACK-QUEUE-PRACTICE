#include <iostream>
#include "arraystack.hpp"
using namespace std;

int main() {
    Stack* list = new ArrayStack();
    char ch, c;
    int num, pos;
    do {
        cout << "Op: ";
        cin >> ch;
        switch (ch) {
            case 'a':
                cin >> c;
                list->push(c);
                break;
            case 'r':
                cout << "Removed " << list->pop() << endl;
                break;
            case 't':
                cout << "Top: " << list->top() << endl;
                break;
            case 'p':
                list->print();
                break;
            case 'x':
                cout << "Exiting...";
                break;
            default:
                cout << "Invalid operation" << endl;
        }
    } while (ch != 'x');
    return 0;
}