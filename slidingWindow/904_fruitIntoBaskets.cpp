#include <iostream>
#include <vector>
#include <map>

using namespace std;

int totalFruit(vector<int> &fruits)
{
    int totalFruits = 0;
    int n = fruits.size();
    int type = 0;
    int left = 0;
    unordered_map<int, int> mp;

    for (int right = 0; right < n; right++)
    {
        if (mp[fruits[right]] == 0)
        {
            type++;
        }
        while (type > 2)
        {
            mp[fruits[left]]--;
            if (mp[fruits[left]] == 0)
            {
                type--;
            }
            left++;
        }
        mp[fruits[right]]++;

        totalFruits = max(totalFruits, right - left + 1);
    }

    return totalFruits;
}

int main()
{
    vector<int> fruits = {3, 3, 3, 1, 2, 1, 1, 2, 3, 3, 4};

    cout << endl;
    cout << totalFruit(fruits) << endl;
    cout << endl;

    return 0;
}