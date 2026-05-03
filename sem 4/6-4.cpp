#include <iostream>
using namespace std;

void findPair(int a[], int n, int x) {
    int left = 0;
    int right = n - 1;

    while (left < right) {
        int sum = a[left] + a[right];

        if (sum == x) {
            cout << "Pair found: " << a[left] << " and " << a[right];
            return;
        }
        else if (sum < x) {
            left++;
        }
        else {
            right--;
        }
    }

    cout << "No pair found";
}

int main() {
    int a[] = {1, 2, 4, 5, 7, 11};
    int n = 6;
    int x = 9;

    findPair(a, n, x);

    return 0;
}