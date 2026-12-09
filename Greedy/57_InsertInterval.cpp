#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;
vector<vector<int>> insert(vector<vector<int>> &intervals, vector<int> &newInterval)
{
    vector<vector<int>> ans;
    vector<int> temp;
    int n = intervals.size();
    int i = 0;

    while (i < n && intervals[i][1] < newInterval[0])
    {
        ans.push_back(intervals[i]);
        i++;
    }
    while (i < n && intervals[i][0] <= newInterval[1])
    {
        newInterval[0] = min(newInterval[0], intervals[i][0]);
        newInterval[1] = max(newInterval[1], intervals[i][1]);
        i++;
    }

    ans.push_back(newInterval);

    while (i < n)
    {
        ans.push_back(intervals[i]);
        i++;
    }

    return ans;
}

int main()
{
    vector<vector<int>> intervals = {{1, 2}, {3, 5}, {6, 7}, {8, 10}, {12, 16}};
    vector<int> newInterval = {4, 8};

    vector<vector<int>> ans = insert(intervals, newInterval);

    cout << endl;
    cout << "[";
    for (int i = 0; i < ans.size(); i++)
    {
        cout << "[";
        for (int j = 0; j < ans[i].size(); j++)
        {
            cout << ans[i][j];
            if (j == 0)
            {
                cout << ", ";
            }
        }
        cout << "]";
        if (i < ans.size() - 1)
        {
            cout << ", ";
        }
    }
    cout << "]";
    cout << endl;

    return 0;
}