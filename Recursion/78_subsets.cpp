#include <iostream>
#include <vector>

using namespace std;

void addSubset(vector<int> nums, vector<int> &temp, int ind, int n, vector<vector<int>> &ans)
{
    if (ind >= n)
    {
        ans.push_back(temp);
        return;
    }

    addSubset(nums, temp, ind + 1, n, ans);
    temp.push_back(nums[ind]);
    addSubset(nums, temp, ind + 1, n, ans);
    temp.pop_back();
}

vector<vector<int>> subsets(vector<int> &nums)
{
    vector<int> temp;
    vector<vector<int>> ans;
    addSubset(nums, temp, 0, nums.size(), ans);
    return ans;
}

int main()
{
    vector<int> nums = {1, 2, 3};
    vector<vector<int>> ans = subsets(nums);

    cout << ans.size();

    cout << endl;
    for (int i = 0; i < ans.size(); i++)
    {
        cout << "[";
        for (int j = 0; j < ans[i].size(); j++)
        {
            cout << ans[i][j];
            if (j != ans[i].size() - 1)
            {
                cout << ", ";
            }
        }
        cout << "]";
        cout << endl;
    }
    cout << endl;

    return 0;
}