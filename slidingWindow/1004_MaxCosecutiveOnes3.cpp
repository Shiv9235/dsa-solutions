#include <iostream>
#include <vector>

using namespace std;

int longestOnes(vector<int> &nums, int k)
{
    int maxLen = 0;
    int n = nums.size();
    int left = 0;
    int cntZero = 0;

    for (int right = 0; right < n; right++)
    {
        if (nums[right] == 0)
        {
            cntZero++;
        }
        if (cntZero > k)
        {
            while (cntZero > k)
            {
                if (nums[left] == 0)
                {
                    cntZero--;
                }
                left++;
            }
        }
        maxLen = max(maxLen, right - left + 1);
    }

    return maxLen;
}

int main()
{
    vector<int> nums = {1, 1, 1, 0, 0, 0, 1, 1, 1, 1, 0};
    int k = 2;

    cout << endl;
    cout << longestOnes(nums, k) << endl;
    cout << endl;

    return 0;
}