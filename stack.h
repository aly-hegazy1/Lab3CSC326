#include <iostream>
#include "LinkedList.h"
using namespace std;

class Stack {
private:
    LinkedList list;

public:
    // Push new value to the top (head)
    void push(int value) {
        list.prepend(value);  // insert at front — O(1)
    }

    // Pop from the top (head)
    int pop() {
        if (list.size() == 0) {
            cout << "Nothing to pop." << endl;
            return -1;
        }

        Node* topNode = list.iterate(0);  // head
        int value = topNode->data;

        list.removeAtPos(0);  // remove head — O(1)
        return value;
    }

    int peek() {
        if (list.size() == 0) {
            cout << "Stack is empty." << endl;
            return -1;
        }
        Node* topNode = list.iterate(0);
        return topNode->data;
    }

    bool isEmpty() {
        return list.size() == 0;
    }

    void display() {
        cout << "Stack (top to bottom): ";
        list.display();
    }

    int size() {
        return list.size();
    }
};
