


#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char a[] = "abcd";

    for (int i = strlen(a) - 1; i >= 0; i--) {
        cout << a[i];
    }

    return 0;
}
