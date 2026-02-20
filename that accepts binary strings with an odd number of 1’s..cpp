#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cout << "Enter binary string: ";
    cin >> s;

    int state = 0; // 0 = q0 (even), 1 = q1 (odd)

    for (char c : s) {
        if (c == '1')
            state = 1 - state; // switch state
    }

    if (state == 1)
        cout << "Accepted " << endl;
    else
        cout << "Rejected " << endl;

    return 0;
}
