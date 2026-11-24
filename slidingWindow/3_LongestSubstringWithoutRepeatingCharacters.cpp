#include <iostream>
#include <string>
#include <map>

using namespace std;

int lengthOfLongestSubstring(string s)
{
    int maxLen = 0;
    int n = s.size();

    unordered_map<char, int> mp;

    int left = 0;
    int right = 0;

    while (right < n)
    {
        mp[s[right]]++;

        while (mp[s[right]] > 1)
        {
            mp[s[left]]--;
            left++;
        }

        maxLen = max(maxLen, right - left + 1);

        right++;
    }

    return maxLen;
}

int main()
{

    string s;

    cout << "Enter the string withour spaces : ";
    cin >> s;

    cout << endl;
    cout << lengthOfLongestSubstring(s) << endl;
    cout << endl;

    return 0;
}