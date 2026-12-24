#define MOD 1000000007
#include<bits/stdc++.h>
using namespace std;
long long  func(int n , vector<long long > &dp){
    if(n == 1 || n==0)  
        return 1 ;
    if(dp[n]!=-1)
        return dp[n];
    int i = 1;
    long long  ans = 0 ;
    while(i <= 6 && n-i >= 0){
        ans  = (ans + func(n-i,dp) )% MOD;
        i++;
    }
    return dp[n] = ans ;


}
int main()
{
    int n;
    cin >> n;
        
    vector<long long> dp(n+1 , -1);

    cout << func(n, dp);
    

    return 0;
}