* Simulation of bounded buffer */
#include <iostream>   // Allows printing output using cout
#include <queue>      // Provides the queue container (FIFO buffer)
using namespace std;  // Avoids writing std:: repeatedly

const int BUF_SIZE = 3; // Maximum number of items allowed in the buffer

queue<int> buf; // The bounded buffer implemented as a FIFO queue

void producer(int item) {
    if (buf.size() < BUF_SIZE) {       // Check if there's space in the buffer
        buf.push(item);                // Add the produced item
        cout << "Produced: " << item << endl;
    } else {
        cout << "Buffer full, cannot produce " << item << endl;
    }
}

void consumer() {
    if (!buf.empty()) {                // Check if the buffer contains something
        cout << "Consumed: " << buf.front() << endl;
        buf.pop();                     // Remove the oldest item
    } else {
        cout << "Buffer empty, cannot consume" << endl;
    }
}

// Main function - program starts here
int main() {
    // Simulate producing and consuming 5 items
    for (int i = 0; i < 5; i++) {
        producer(i);   // Produce an item with value i
        consumer();    // Immediately consume an item
    }
    return 0; // Exit program
}