#include <iostream>
#include <string>

using namespace std;

bool checkString(string s)
{

    int n = s.size();

    int i = 0;
    while (i < n)
    {
        if (s[i] == 'b')
        {
            cout << "found";
            break;
        }
        i++;
    }

    if (i == n - 1)
        return true;
    else
    {
        while (i < n)
        {
            if (s[i] == 'a')
            {
                return false;
            }
            i++;
        }
    }
    return true;
}

int main()
{
    string s = "abab";

    cout << endl;
    cout << checkString(s) << endl;
    cout << endl;

    return 0;
}