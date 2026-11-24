#include <iostream>
#include <string>

using namespace std;

string digitSum(string s, int k)
{
    string ans = s;

    while (ans.size() > k)
    {
        int i = 0;
        ans = "";
        while (i < s.size())
        {
            bool iter = true;
            int sum = 0;
            int cnt = 0;
            while (iter && i < s.size())
            {
                if (cnt >= k)
                {
                    iter = false;
                    break;
                }
                sum += s[i] - 48;
                cnt++;
                i++;
            }
            ans += to_string(sum);
        }
        s = ans;
    }

    return ans;
}

int main()
{
    string s = "00000000";

    string ans = digitSum(s, 3);

    cout << endl;
    cout << ans << endl;
    cout << endl;

    return 0;
}