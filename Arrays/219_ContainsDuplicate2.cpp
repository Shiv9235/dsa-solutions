#include <iostream>
#include <vector>
#include <map>

using namespace std;

bool containsNearbyDuplicate(vector<int> &nums, int k)
{
    int n = nums.size();
    unordered_map<int, pair<int, int>> mp;

    for (int i = 0; i < n; i++)
    {
        if (mp[nums[i]].first != 0)
        {
            if (i - mp[nums[i]].second <= k)
            {
                return true;
            }
        }

        mp[nums[i]].first++;
        mp[nums[i]].second = i;
    }

    return false;
}

int main()
{
    vector<int> nums = {1, 2, 1, 2, 3};
    int k = 2;

    cout << endl;
    cout << containsNearbyDuplicate(nums, k) << endl;
    cout << endl;
    return 0;
}