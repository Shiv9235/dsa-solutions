#include <iostream>
#include <vector>

using namespace std;

int findFirst(vector<int> &nums, int target)
{
    int low = 0;
    int high = nums.size() - 1;
    int first = -1;

    while (low <= high)
    {
        int mid = low + (high - low) / 2;
        if (nums[mid] == target)
        {
            first = mid;
            high = mid - 1; // Keep searching left for an earlier occurrence
        }
        else if (nums[mid] < target)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }
    return first;
}

int findLast(vector<int> &nums, int target)
{
    int low = 0;
    int high = nums.size() - 1;
    int last = -1;

    while (low <= high)
    {
        int mid = low + (high - low) / 2;
        if (nums[mid] == target)
        {
            last = mid;
            low = mid + 1; // Keep searching right for a later occurrence
        }
        else if (nums[mid] < target)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }
    return last;
}

vector<int> searchRange(vector<int> &nums, int target)
{
    int first = findFirst(nums, target);
    if (first == -1)
    {
        return {-1, -1}; // Skip the second search if target doesn't exist
    }
    int last = findLast(nums, target);
    return {first, last};
}

int main()
{
    vector<int> nums = {5, 7, 7, 8, 8, 10};
    int target = 1;
    vector<int> ans = searchRange(nums, target);

    cout << endl;
    cout << ans[0] << "  " << ans[1];
    cout << endl;
    cout << endl;
    return 0;
}