#include <iostream>
#include <stdexcept>
#include "stack.h"
using namespace std;

int main()
{
    // create an empty stack 
    Stack<int> s;

    cout << "Testing Stack<int>...\n";

    // test empty and size
    cout << "Is empty? " << boolalpha << s.empty() << endl;
    cout << "Size: " << s.size() << endl;

    // add items
    cout << "\nPushing elements: 10, 20, 30" << endl;
    s.push(1);
    s.push(2);
    s.push(3);

    // test empty, size, and top
    cout << "Is empty? " << s.empty() << endl;
    cout << "Size: " << s.size() << endl;
    cout << "Top element: " << s.top() << endl;

    // remove 1 element
    cout << "\nPopping one element..." << endl;
    s.pop();
    cout << "New top element: " << s.top() << endl;
    cout << "Size: " << s.size() << endl;

    // pop remaining elements
    cout << "\nPopping all elements..." << endl;
    s.pop();
    s.pop();

    // try to call top() on empty stack (should throw)
    cout << "\nTesting exception on empty stack (top):" << endl;
    try {
        cout << s.top() << endl;
    }
    catch (const underflow_error& e) {
        cout << "Caught exception: " << e.what() << endl;
    }

    // try to call pop() on empty stack (should throw)
    cout << "\nTesting exception on empty stack (pop):" << endl;
    try {
        s.pop();
    }
    catch (const underflow_error& e) {
        cout << "Caught exception: " << e.what() << endl;
    }

    return 0;
}