#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cout << "Enter string over {a,b}: ";
    cin >> s;

    int state = 0; // q0

    for (char c : s) {
        if (c != 'a' && c != 'b') {
            cout << "Invalid input!" << endl;
            return 0;
        }

        if (state < 4)
            state++;   // move to next state
        else
            state = 4; // trap state
    }

    if (state <= 3)
        cout << "Accepted" << endl;
    else
        cout << "Rejected " << endl;

    return 0;
}
