#include <iostream>
#include "LinkedList.h"
using namespace std;

class Queue {
private:
    LinkedList list;

public:
    void enqueue(int value) {
        list.append(value);
    }

    int dequeue() {
        if (list.size() == 0) {
            cout << "Nothing to dequeue." << endl;
            return -1;
        }
        Node* frontNode = list.iterate(0);
        int value = frontNode->data;
        list.removeAtPos(0);
        return value;
    }

    bool isEmpty() {
        return list.size() == 0;
    }

    int peek() {
        if (list.size() == 0) {
            cout << "Queue is empty." << endl;
            return -1;
        }
        Node* frontNode = list.iterate(0);
        return frontNode->data;
    }

    void display() {
        cout << "Queue (front to rear): ";
        list.display();
    }

    int size() {
        return list.size();
    }
};
