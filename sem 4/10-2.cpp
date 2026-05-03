#include<iostream>
#include<queue>
using namespace std;

int main() {
    queue<int> q;

    // Enqueue (push)
    q.push(10);
    q.push(20);
    q.push(30);

    // Display front and rear
    cout << "Front element: " << q.front() << endl;
    cout << "Rear element: " << q.back() << endl;

    // Display all elements
    cout << "Queue elements: ";
    while (!q.empty()) {
        cout << q.front() << " ";
        q.pop();  // Dequeue
    }

    return 0;
}