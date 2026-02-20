#include <iostream>
#include <string>
using namespace std;

int main() {
    string s;
    cout << "Enter string (only a and b): ";
    cin >> s;

    bool accepted = false;

    // Check substring aa or bb
    for (int i = 0; i < s.length() - 1; i++) {
        if ((s[i] == 'a' && s[i+1] == 'a') ||
            (s[i] == 'b' && s[i+1] == 'b')) {
            accepted = true;
            break;
        }
    }

    if (accepted)
        cout << "String accepted " << endl;
    else
        cout << "String rejected by NFA" << endl;

    return 0;
}
