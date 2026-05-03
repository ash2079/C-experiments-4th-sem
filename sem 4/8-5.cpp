#include <iostream>
#include <sstream>
using namespace std;

int main() {
    string s1 = "Reverse words using extra string";
    string word;
    string rev= "";

    stringstream ss(s1);
    while (ss >> word) {
        rev= word + " " + rev;
    }

    cout << "Reversed Sentence: " << rev;
    return 0;
}