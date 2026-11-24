#include <iostream>
#include <vector>

using namespace std;

// return longest subarray with sum <= k
// brute Solution
int longestSubarrayLen(vector<int> nums, int k)
{
    // BRUTE SOLUTION

    // int maxLen = 0;
    // for (int i = 0; i < nums.size(); i++)
    // {
    //     int sum = 0;
    //     for (int j = 0; j < nums.size(); j++)
    //     {
    //         sum += nums[j];
    //         if (sum <= k)
    //         {
    //             maxLen = max(maxLen, j - i + 1);
    //         }
    //         else
    //         {
    //             break;
    //         }
    //     }
    // }

    // BETTER SOLUTION

    // int maxLen = 0;
    // int l = 0;
    // int r = 0;
    // int sum = 0;

    // while (r < nums.size())
    // {
    //     sum += nums[r];
    //     while (sum > k)
    //     {
    //         sum -= nums[l];
    //         l++;
    //     }
    //     if (sum <= k)
    //     {
    //         maxLen = max(maxLen, r - l + 1);
    //     }
    //     r++;
    // }

    // OPTIMUM SOLUTION

    int maxLen = 0;
    int l = 0;
    int r = 0;
    int sum = 0;

    while (r < nums.size())
    {
        sum += nums[r];
        if (sum > k)
        {
            sum -= nums[l];
            l++;
        }
        if (sum <= k)
        {
            maxLen = max(maxLen, r - l + 1);
        }
        r++;
    }

    return maxLen;
}

int main()
{
    vector<int> nums = {2, 5, 1, 1, 1, 1, 11, 2, 2, 7, 20};
    int k = 14;

    int ans = longestSubarrayLen(nums, k);

    cout << endl;
    cout << ans << endl;
    cout << endl;

    return 0;
}