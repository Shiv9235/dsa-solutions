#include <iostream>
#include <vector>
#include <map>

using namespace std;

int cntSubarray(vector<int> nums, int k)
{
    int n = nums.size();
    int left = 0;
    unordered_map<int, int> mp;
    int cnt = 0;
    int intCnt = 0;

    for (int i = 0; i < n; i++)
    {
        mp[nums[i]] = 0;
    }

    for (int right = 0; right < n; right++)
    {
        if (mp[nums[right]] == 0)
        {
            mp[nums[right]]++;
            intCnt++;
        }
        else
        {
            mp[nums[right]]++;
        }
        while (intCnt > k)
        {
            mp[nums[left]]--;
            if (mp[nums[left]] == 0)
            {
                intCnt--;
            }
            left++;
        }

        cnt += right - left + 1;
    }

    return cnt;
}

int subarraysWithKDistinct(vector<int> nums, int k)
{
    return cntSubarray(nums, k) - cntSubarray(nums, k - 1);
}

int main()
{
    vector<int> nums = {1, 2, 1, 2, 3};
    int k = 2;

    cout << endl;
    cout << subarraysWithKDistinct(nums, k) << endl;
    cout << endl;

    return 0;
}