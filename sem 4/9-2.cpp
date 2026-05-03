#include<iostream>
#include<stack>
using namespace std;

int main() {
    stack<int> s;

    // Push (Insert)
    s.push(10);
    s.push(20);
    s.push(30);

    // Top element
    cout << "Top element: " << s.top() << endl;

    // Pop (Delete)
    s.pop();  // removes 30

    // Display elements
    cout << "Stack elements: ";
    while (!s.empty()) {
        cout << s.top() << " ";
        s.pop();
    }

    return 0;
}