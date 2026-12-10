#include <iostream>
#include <string>

using namespace std;

int lengthOfLastWord(string s)
{
    int n = s.size();
    int len = 0;
    int i = n - 1;
    while (s[i] == ' ')
    {
        i--;
    }
    for (i; i >= 0; i--)
    {
        if (s[i] != ' ')
        {
            len++;
        }
        else
        {
            break;
        }
    }

    return len;
}

int main()
{
    string s = "   fly me   to   the moon  ";

    cout << endl;
    cout << lengthOfLastWord(s) << endl;
    cout << endl;

    return 0;
}