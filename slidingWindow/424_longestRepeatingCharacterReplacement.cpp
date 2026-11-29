#include <iostream>
#include <string>
#include <map>

using namespace std;

int characterReplacement(string s, int k)
{
    int maxLen = 0;
    int n = s.size();
    int l = 0;
    int cnt = 0;
    int maxFreq = 0;
    unordered_map<char, int> mp;

    for (int r = 0; r < n; r++)
    {
        mp[s[r]]++;

        maxFreq = max(maxFreq, mp[s[r]]);
        while ((r - l + 1) - maxFreq > k)
        {
            mp[s[l]]--;
            l++;
        }

        maxLen = max(maxLen, r - l + 1);
    }

    return maxLen;
}

int main()
{
    string s = "AABABBA";
    int k = 2;

    cout << endl;
    cout << characterReplacement(s, k) << endl;
    cout << endl;

    return 0;
}