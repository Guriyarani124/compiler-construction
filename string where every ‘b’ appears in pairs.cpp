#include <iostream>
using namespace std;

int main()
{
    string s;
    int count = 0;

    cout << "Enter string: ";
    cin >> s;

    for (int i = 0; i < s.length(); i++)
    {
        if (s[i] == 'b')
            count++;
    }

    if (count % 2 == 0)
        cout << "Accepted";
    else
        cout << "Rejected";

    return 0;
}
