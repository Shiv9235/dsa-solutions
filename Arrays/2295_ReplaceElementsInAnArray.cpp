#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;
vector<int> arrayChange(vector<int> &nums, vector<vector<int>> &operations)
{
    unordered_map<int, int> mp;
    for (int i = 0; i < nums.size(); i++)
    {
        mp[nums[i]] = i;
    }

    int i = 0;
    while (i < operations.size())
    {
        if (mp.find(operations[i][0]) != mp.end())
        {
            nums[mp[operations[i][0]]] = operations[i][1];
            mp[operations[i][1]] = mp[operations[i][0]];
            mp.erase(operations[i][0]);
        }

        i++;
    }

    return nums;
}

int main()
{

    vector<int> nums = {1, 2};
    vector<vector<int>> operations = {{1, 3}, {2, 1}, {3, 2}};
    arrayChange(nums, operations);

    cout << endl;
    for (int i = 0; i < nums.size(); i++)
    {
        cout << nums[i] << "  ";
    }
    cout << endl;
    return 0;
}