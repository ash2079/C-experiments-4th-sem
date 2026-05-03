#include<iostream>
#include<list>
using namespace std;

int main() {
    list<int> s;

    // Push (Insert at back)
    s.push_back(10);
    s.push_back(20);
    s.push_back(30);

    // Top element
    cout << "Top element: " << s.back() << endl;

    // Pop (Remove from back)
    s.pop_back();  // removes 30

    // Display elements
    cout << "Stack elements: ";
    while (!s.empty()) {
        cout << s.back() << " ";
        s.pop_back();
    }

    return 0;
}