#include <iostream>
#include <string>
using namespace std;

bool isAcceptedByDFA(const string& str)
{
    int len = str.length();

    if (len >= 3 && str.substr(len - 3) == "aba")
    {
        return true;
    }
    return false;
}

int main()
{
    string input;
    cout << "Enter a string: ";
    cin >> input;

    if (isAcceptedByDFA(input))
    {
        cout << "Accepted";
    }
    else
    {
        cout << "Rejected";
    }

    return 0;
}
