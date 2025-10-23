#include "llrec.h"

//*********************************************
// Provide your implementation of llpivot below
//*********************************************


void llpivot (Node*& head, Node*& smaller, Node*& larger, int pivot) {
    // Base case: if the list is empty
    if (head == NULL) {
        smaller = NULL;
        larger = NULL;
        return;
    }

    // Recursive step: list not empty
    Node* temp = head; // store current head in temp ptr

    head = head->next; // update head to the next node

    // recursively  the rest of the list
    llpivot(head, smaller, larger, pivot);

    // now place the current node in the smaller or larger list
    // place in larger list
    if (temp->val > pivot) {
        temp->next = larger;
        larger = temp;
    } 
    // place in smaller list
    else {
        temp->next = smaller;
        smaller = temp;
    }
}