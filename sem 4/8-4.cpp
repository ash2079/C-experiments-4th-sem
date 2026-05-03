#include <iostream>
#include <string>
using namespace std;

int leftmostRepeating(string s1) {
    int freq[256] = {0};

    // Count frequency of each character
    for (int i = 0; i < s1.length(); i++) {
        freq[s1[i]]++;
    }

    // Find first repeating character
    for (int i = 0; i < s1.length(); i++) {
        if (freq[s1[i]] > 1) {
            return i;
        }
    }

    return -1;
}

int main() {
    string s1;
    cout << "Enter string: ";
    cin >> s1;

    int index = leftmostRepeating(s1);

    if (index != -1)
        cout << "Leftmost repeating character index: " << index
             << "Character: " << s1[index];
    else
        cout << -1;

    return 0;
}