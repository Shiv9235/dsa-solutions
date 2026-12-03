#include <iostream>
#include <vector>

using namespace std;

int countAtMost(vector<int> &nums, int k)
{
    if (k < 0)
    {
        return 0;
    }
    int cnt = 0;
    int oddCnt = 0;
    int left = 0;
    int n = nums.size();

    for (int right = 0; right < n; right++)
    {

        if (nums[right] % 2 != 0)
        {
            oddCnt++;
        }
        while (oddCnt > k)
        {
            if (nums[left] % 2 != 0)
            {
                oddCnt--;
            }
            left++;
        }

        cnt += right - left + 1;
    }

    return cnt;
}

int numberOfSubarrays(vector<int> nums, int k)
{
    return countAtMost(nums, k) - countAtMost(nums, k - 1);
}

int main()
{
    vector<int> nums = {1, 1, 2, 1, 1};
    int k = 3;

    cout << endl;
    cout << numberOfSubarrays(nums, k) << endl;
    cout << endl;

    return 0;
}