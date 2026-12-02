#include <iostream>
#include <vector>

using namespace std;

int subarraySum(const vector<int> &nums, int goal)
{
    if (goal < 0)
        return 0;
    int cnt = 0;
    int left = 0;
    int n = nums.size();
    int sum = 0;

    for (int right = 0; right < n; right++)
    {
        sum += nums[right];
        while (goal < sum)
        {
            sum -= nums[left];
            left++;
        }
        cnt += (right - left + 1);
    }

    return cnt;
}

int numSubarraysWithSum(vector<int> &nums, int goal)
{
    return subarraySum(nums, goal) - subarraySum(nums, goal - 1);
}

int main()
{
    vector<int> nums = {1, 0, 1, 0, 1};
    int goal = 2;

    cout << endl;
    cout << numSubarraysWithSum(nums, goal) << endl;
    cout << endl;

    return 0;
}