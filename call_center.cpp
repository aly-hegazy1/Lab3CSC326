#include <iostream>
#include <fstream>
#include <string>
#include "LinkedList.h"
#include "queue.h"
#include "stack.h"
using namespace std;

int main() {
    Queue waiting;
    Stack missed;

    ifstream file("call_center.csv");  // your file: Alice waiting 3, etc.
    if (!file.is_open()) {
        cout << "Error: could not open file." << endl;
        return 1;
    }

    string name, state;
    int serviceTime;
    int totalTime = 0;

    // Load callers into correct data structures
    while (file >> name >> state >> serviceTime) {
        if (state == "waiting") {
            waiting.enqueue(serviceTime);
            cout << "Added waiting caller: " << name
                 << " (" << serviceTime << " min)\n";
        } else if (state == "missed") {
            missed.push(serviceTime);
            cout << "Added missed caller: " << name
                 << " (" << serviceTime << " min)\n";
        }
    }
    file.close();

    cout << "\n--- Dispatcher Simulation ---\n";

    // Dispatcher answers 3 waiting, then calls back 1 missed
    while (!waiting.isEmpty() || !missed.isEmpty()) {
        // Handle 3 waiting callers
        for (int i = 0; i < 3 && !waiting.isEmpty(); i++) {
            int duration = waiting.dequeue();
            cout << "Answered waiting caller (" << duration << " min)\n";
            totalTime += duration;
        }

        // Handle 1 missed caller
        if (!missed.isEmpty()) {
            int duration = missed.pop();
            cout << "Called back missed caller (" << duration << " min)\n";
            totalTime += duration;
        }

        cout << "Time elapsed so far: " << totalTime << " minutes.\n\n";
    }

    cout << "--- All calls handled ---\n";
    cout << "Total time spent: " << totalTime << " minutes.\n";

    return 0;
}
