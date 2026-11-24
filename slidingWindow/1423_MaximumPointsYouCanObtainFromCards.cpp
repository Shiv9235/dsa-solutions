#include <iostream>
#include <vector>

using namespace std;

int maxScore(vector<int> &cardPoints, int k)
{
    int lSum = 0;
    int rSum = 0;

    for (int i = 0; i < k; i++)
    {
        lSum += cardPoints[i];
    }

    int maxSum = lSum;

    int right = cardPoints.size() - 1;
    for (int i = k - 1; i >= 0; i--)
    {
        lSum -= cardPoints[i];
        rSum += cardPoints[right];
        right--;
        maxSum = max(maxSum, lSum + rSum);
    }

    return maxSum;
}

int main()
{
    vector<int> nums = {1, 2, 3, 4, 5, 6, 1};
    int k = 3;

    int ans = maxScore(nums, k);

    cout << endl;
    cout << ans << endl;
    cout << endl;

    return 0;
}