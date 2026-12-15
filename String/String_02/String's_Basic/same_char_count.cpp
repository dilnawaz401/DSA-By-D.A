
#include <iostream>
using namespace std;

int main() {
    string str;
    cout << "Enter the string: ";
    getline(cin, str);

    char ch;
    cout << "Enter the character: ";
    cin >> ch;

    int count = 0;

    for (int i = 0; i < str.length(); i++) {
        if (str[i] == ch) {
            count++;
        }
    }

    cout << "Frequency: " << count;

    return 0;
}
