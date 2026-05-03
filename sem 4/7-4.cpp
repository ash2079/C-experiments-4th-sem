#include <iostream>
using namespace std;

int main() {
    int a[] = {1, 3, 5, 7, 9};
    int b[] = {1, 2, 4, 5, 7};

    int n = 5, m = 5;
    int c[5];
    int k = 0;

    int i = 0, j = 0;

    while (i < n && j < m) {
        if (a[i] == b[j]) {
            c[k] = a[i];
            k++;
            i++;
            j++;
        }
        else if (a[i] < b[j]) {
            i++;
        }
        else {
            j++;
        }
    }

    cout << "Intersection elements: ";
    for (int x = 0; x < k; x++) {
        cout << c[x] << " ";
    }

    return 0;
}