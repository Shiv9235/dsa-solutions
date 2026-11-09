#include <iostream>
#include <string>

using namespace std;

int myAtoi(string s)
{
    int ans = 0;
    int n = s.length();

    int j = 0;
    while (j < n)
    {
        if (s[j] != ' ')
        {
            break;
        }
        j++;
    }

    bool neg = false;
    int i;

    if (s[j] == '-')
    {
        neg = true;
    }

    if (neg)
    {
        i = j + 1;
    }
    else
    {
        i = j;
    }

    while (i < n)
    {
        if (ans == 0 && s[i] == '0')
        {
            i++;
            continue;
        }

        if (s[i] >= 48 && s[i] <= 57)
        {
            int temp = ans * 10 + ((int)s[i] - 48);
            if (ans > temp)
            {
                ans = INT_MAX;
                break;
            }
            ans = temp;
        }
        else
        {
            break;
        }

        i++;
    }

    if (neg)
    {
        if (ans == INT_MAX)
        {
            return INT_MIN;
        }

        ans *= -1;
    }

    return ans;
}

int main()
{
    string s = "    -042";
    int ans = myAtoi(s);

    cout << endl;
    cout << ans << endl;
    cout << endl;

    return 0;
}