#include <bits/stdc++.h>
using namespace std;
#define MOD 1000000007 
int func(vector<int> &nums, vector<int> &dp, int sum)
{
    if (sum == 0)
        return 1;

    if (dp[sum] != -1)
        return dp[sum];
    int tot = 0;
    for (int i = 0; i < nums.size(); i++)
    {

        if (sum - nums[i] >= 0)
        {
            tot =( tot + func(nums, dp, sum - nums[i])) % MOD;
            
        }
    }
    return dp[sum] = tot;
}

int main()
{

    int n, x;
    cin >> n >> x;
    vector<int> coins(n);
    for (int i = 0; i < n; i++)
    {
        cin >> coins[i];
    }
    vector<int> dp(x + 1, -1);
    func(coins, dp, x);
    if (dp[x] >= INT_MAX)
        cout << -1;
    else
        cout << dp[x];
    cout << "\n";

    return 0;
}
