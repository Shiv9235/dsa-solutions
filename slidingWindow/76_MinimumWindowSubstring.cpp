#include <iostream>
#include <string>
#include <map>

using namespace std;

string minWindow(string s, string t)
{
    string ans = "";
    int left = 0;
    int n = s.size();
    unordered_map<char, pair<int, int>> mp;
    int minLen = INT_MAX;
    int startInd;

    for (int i = 0; i < t.size(); i++)
    {
        mp[t[i]].first++;
    }

    int required = mp.size();
    int formed = 0;

    for (int right = 0; right < n; right++)
    {

        if (mp[s[right]].first != 0)
        {
            mp[s[right]].second++;
            if (mp[s[right]].second == mp[s[right]].first)
            {
                formed++;
            }
        }
        if (formed == required)
        {
            while (formed == required)
            {
                if (right - left + 1 < minLen)
                {
                    minLen = right - left + 1;
                    startInd = left;
                }
                if (mp[s[left]].first != 0)
                {
                    mp[s[left]].second--;
                    if (mp[s[left]].second < mp[s[left]].first)
                    {
                        formed--;
                    }
                }
                left++;
            }
        }
    }

    return minLen == INT_MAX ? "" : s.substr(startInd, minLen);
}

int main()
{
    string s = "ADOBECODEBANC", t = "ABC";

    cout << endl;
    cout << minWindow(s, t) << endl;
    cout << endl;

    return 0;
}