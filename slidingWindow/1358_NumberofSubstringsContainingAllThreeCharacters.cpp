#include <iostream>
#include <string>
#include <map>

using namespace std;

#include <iostream>
#include <string>
#include <unordered_map>

using namespace std;

int numberOfSubstrings(string s)
{
    int n = s.size();
    int left = 0;
    int cnt = 0;
    unordered_map<char, int> mp;

    for (int right = 0; right < n; right++)
    {
        mp[s[right]]++;

        while (mp['a'] > 0 && mp['b'] > 0 && mp['c'] > 0)
        {
            cnt += (n - right);

            mp[s[left]]--;
            left++;
        }
    }

    return cnt;
}

int main()
{
    string s = "abcabc";

    cout << endl;
    cout << numberOfSubstrings(s) << endl;
    cout << endl;

    return 0;
}