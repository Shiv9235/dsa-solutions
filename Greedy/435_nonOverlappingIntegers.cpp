#include <iostream>
#include <vector>

using namespace std;

int eraseOverlapIntervals(vector<vector<int>> &intervals)
{
    int ans = 0;
    int n = intervals.size();

    sort(intervals.begin(), intervals.end());

    int i = 0;
    int j = 1;
    while (i < n && j < n)
    {
        if (intervals[i][1] > intervals[j][0])
        {
            ans++;

            if (intervals[i][1] > intervals[j][1])
            {
                i = j;
            }
        }
        else
        {
            i = j;
        }

        j++;
    }

    return ans;
}

int main()
{
    vector<vector<int>> intervals = {{1, 2}, {2, 3}, {3, 4}, {4, 5}};
    int ans = eraseOverlapIntervals(intervals);

    cout << endl;
    cout << ans << endl;
    cout << endl;

    return 0;
}