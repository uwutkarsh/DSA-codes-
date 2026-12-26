#include <bits/stdc++.h>
using namespace std;
int func(vector<int> &nums, vector<int> &dp, int sum)
{
    if (sum == 0)
        return 0;
 
    if (dp[sum] != -1)
        return dp[sum];
    int mini = INT_MAX;
    for (int i = 0; i < nums.size(); i++)
    {
 
        if (sum - nums[i] >= 0)
        {
            int take = func(nums, dp, sum - nums[i]);
            if (take != INT_MAX)
                mini = min(1 + take, mini);
        }
    }
    return dp[sum] = mini;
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