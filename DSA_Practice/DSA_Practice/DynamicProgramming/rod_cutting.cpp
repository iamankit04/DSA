
// Problem: Cutting a Rod - maximize profit
// DP approach O(n^2)

#include <bits/stdc++.h>
using namespace std;

int rodCutting(const vector<int>& price){
    int n = price.size();
    vector<int> dp(n+1, 0);
    for(int len=1; len<=n; ++len){
        for(int cut=1; cut<=len; ++cut){
            dp[len] = max(dp[len], price[cut-1] + dp[len-cut]);
        }
    }
    return dp[n];
}

int main(){
    vector<int> price = {1,5,8,9,10,17,17,20};
    cout<<rodCutting(price)<<"\n"; // expected 22 for example
    return 0;
}
