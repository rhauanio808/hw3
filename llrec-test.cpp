#include <iostream>
#include <fstream>
#include <functional>
#include "llrec.h"
using namespace std;

/**
 * Reads integers (separated by whitespace) from a file
 * into a linked list.
 *
 * @param[in] filename
 *  The name of the file containing the data to read
 * @return
 *  Pointer to the linked list (or NULL if empty or the
 *  file is invalid)
 */
Node* readList(const char* filename);

/**
 * Prints the integers in a linked list pointed to
 * by head.
 */
void print(Node* head);

/**
 * Deallocates the linked list nodes
 */
void dealloc(Node* head);


Node* readList(const char* filename)
{
    Node* h = NULL;
    ifstream ifile(filename);
    int v;
    if( ! (ifile >> v) ) return h;
    h = new Node(v, NULL);
    Node *t = h;
    while ( ifile >> v ) {
        t->next = new Node(v, NULL);
        t = t->next;
    }
    return h;
}

void print(Node* head)
{
    while(head) {
        cout << head->val << " ";
        head = head->next;
    }
    cout << endl;
}

void dealloc(Node* head)
{
    Node* temp;
    while(head) {
        temp = head->next;
        delete head;
        head = temp;
    }
}

// -----------------------------------------------
//   Add any helper functions or
//   function object struct declarations
// -----------------------------------------------

// returns true for odd numbers
struct IsOdd {
    bool operator()(int x) const {
        return x % 2 != 0;
    }
};



int main(int argc, char* argv[])
{
    if(argc < 2) {
        cout << "Please provide an input file" << endl;
        return 1;
    }

    // -----------------------------------------------
    // Feel free to update any code below this point
    // -----------------------------------------------
    Node* head = readList(argv[1]);
    cout << "Original list: ";
    print(head);

    // Test out your linked list code
    // test llpivot
    Node* smaller = nullptr;
    Node* larger = nullptr;
    int pivot = 5;

    cout << "\nTesting llpivot with pivot = " << pivot << endl;
    llpivot(head, smaller, larger, pivot);

    cout << "Smaller/equal list: ";
    print(smaller);
    cout << "Larger list: ";
    print(larger);
    cout << endl;

    // free memory
    dealloc(smaller);
    dealloc(larger);

    // test llfilter
    head = readList(argv[1]); 
    cout << "Re-loaded list: ";
    print(head);

    cout << "\nFiltering out odd numbers (keep evens):" << endl;
    Node* filtered = llfilter(head, IsOdd());
    print(filtered);

    // free memory
    dealloc(filtered);

    return 0;
}
