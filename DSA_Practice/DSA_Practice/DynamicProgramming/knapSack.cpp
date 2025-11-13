
// Problem: 0/1 Knapsack (DP tabulation)
// Brute-force: try all subsets O(2^n)
// Optimized: DP O(n*W)
// Time: O(n*W) Space: O(n*W) (can be optimized to O(W))

#include <bits/stdc++.h>
using namespace std;

int knapSackDP(const vector<int>& wt, const vector<int>& val, int W){
    int n = wt.size();
    vector<vector<int>> dp(n+1, vector<int>(W+1,0));
    for(int i=1;i<=n;i++){
        for(int w=0;w<=W;w++){
            dp[i][w] = dp[i-1][w];
            if(w>=wt[i-1]) dp[i][w] = max(dp[i][w], dp[i-1][w-wt[i-1]] + val[i-1]);
        }
    }
    return dp[n][W];
}

int main(){
    vector<int> wt = {1,3,4,5};
    vector<int> val = {1,4,5,7};
    int W = 7;
    cout<<knapSackDP(wt,val,W)<<"\n";
    return 0;
}
