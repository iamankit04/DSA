
// Problem: Coin Change (count ways) - classic DP
// Time: O(n*sum) Space: O(sum)

#include <bits/stdc++.h>
using namespace std;

long long coinChangeWays(const vector<int>& coins, int N){
    vector<long long> dp(N+1,0);
    dp[0]=1;
    for(int c: coins){
        for(int s=c;s<=N;s++){
            dp[s] += dp[s-c];
        }
    }
    return dp[N];
}

int main(){
    vector<int> coins = {1,2,3};
    cout<<coinChangeWays(coins,4)<<"\n"; // 4
    return 0;
}
