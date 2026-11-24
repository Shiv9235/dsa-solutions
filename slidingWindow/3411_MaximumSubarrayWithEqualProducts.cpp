#include <iostream>
#include <vector>
#include <numeric>

using namespace std;

int subarrayGCD(vector<int> &nums, int l, int r)
{
    int res = nums[l];
    for (int i = l + 1; i <= r; i++)
    {
        res = gcd(res, nums[i]);
        if (res == 1)
            break;
    }
    return res; // <-- Moved outside the for loop
}

long long subarrayLCM(vector<int> &nums, int l, int r)
{
    long long res = nums[l];
    for (int i = l + 1; i <= r; i++)
    {
        res = lcm(res, (long long)nums[i]);
    }
    return res;
}

int maxLength(vector<int> &nums)
{
    int maxLen = 0;
    int n = nums.size();
    int left = 0;
    int right = 0;
    long long product = 1;

    while (right < n)
    {
        product *= nums[right];

        // Put left < right FIRST, and cap product at 25200 to prevent long long overflow
        while (left < right && (product > 25200 || product != 1LL * subarrayGCD(nums, left, right) * subarrayLCM(nums, left, right)))
        {
            product /= nums[left];
            left++;
        }

        maxLen = max(maxLen, right - left + 1);
        right++;
    }

    return maxLen;
}

int main()
{
    vector<int> nums = {1, 2, 1, 2, 1, 1, 1};

    cout << endl;
    cout << maxLength(nums) << endl;
    cout << endl;

    return 0;
}