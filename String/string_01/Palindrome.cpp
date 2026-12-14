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





#include <iostream>
#include <string>
using namespace std;

int Palim(string s) {

    string rev = "";

    for (int i = s.length() - 1; i >= 0; i--) {
        rev = rev + s[i];
    }

    if (s == rev) {
        return 1;
    }
    else {
        return 0;
    }
}

int main() {

    string s;

    cout << "Enter a string: ";
    cin >> s;

    if (Palim(s) == 1) {
        cout << "Palindrome";
    }
    else {
        cout << "Not Palindrome";
    }

    return 0;
}
