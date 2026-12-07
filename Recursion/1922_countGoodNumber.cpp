#include <iostream>

using namespace std;
const int MOD = 1e9 + 7;
void cntGN(long long n, int i, long long &ans)
{

    if (i >= n)
    {
        return;
    }
    if (i % 2 == 0)
    {
        ans = (ans * 5) % MOD;
    }
    else
    {
        ans = (ans * 4) % MOD;
    }

    cntGN(n, i + 1, ans);
}

int countGoodNumbers(long long n)
{
    long long ans = 1;
    cntGN(n, 0, ans);
    return ans;
}

int main()
{
    long long n = 50;

    cout << endl;
    cout << countGoodNumbers(n);
    cout << endl;

    return 0;
}