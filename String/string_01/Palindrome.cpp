#include <iostream>
using namespace std;

int main() {
    char a[100];

    cout << "Enter a string: ";
    cin >> a;

    int i = 0, j = 0;

    // Find length
    while (a[j] != '\0') {
        j++;
    }

    j = j - 1;

    // Check palindrome
    while (i < j) {
        if (a[i] != a[j]) {
            cout << "Not Palindrome";
            return 0;
        }

        i++;
        j--;
    }

    cout << "Palindrome";

    return 0;
}