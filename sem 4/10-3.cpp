#include<iostream>
#include<deque>
using namespace std;

int main() {
    deque<int> dq;

    // Insert at rear
    dq.push_back(10);
    dq.push_back(20);

    // Insert at front
    dq.push_front(5);
    dq.push_front(1);

    // Display elements
    cout << "Deque elements: ";
    for (int x : dq) {
        cout << x << " ";
    }
    cout << endl;

    // Remove from front
    dq.pop_front();

    // Remove from rear
    dq.pop_back();

    // Display again
    cout << "After deletion: ";
    for (int x : dq) {
        cout << x << " ";
    }

    return 0;
}