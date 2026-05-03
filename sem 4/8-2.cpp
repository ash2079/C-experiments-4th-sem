#include <iostream>
#include <sstream>
using namespace std;

int main() {
    string src = "Today is a beautiful day.";
    string find = "beautiful";
    string word;
    bool found = false;

    stringstream ss(src);

    while (ss >> word) {
        cout << word << endl;

        if (word == find) {
            found = true;
            break;
        }
    }

    if (found) {
        cout << "Word found";
    } else {
        cout << "Word not present in string";
    }

    return 0;
}