
// Problem: Longest Common Subsequence (LCS) - print length and one sequence
// Brute-force: exponential. Optimized: DP O(n*m) time and O(n*m) space.

#include <bits/stdc++.h>
using namespace std;

string lcs(const string &A, const string &B){
    int n=A.size(), m=B.size();
    vector<vector<int>> dp(n+1, vector<int>(m+1,0));
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(A[i-1]==B[j-1]) dp[i][j]=dp[i-1][j-1]+1;
            else dp[i][j]=max(dp[i-1][j], dp[i][j-1]);
        }
    }
    // reconstruct
    int i=n,j=m;
    string s;
    while(i>0 && j>0){
        if(A[i-1]==B[j-1]){ s.push_back(A[i-1]); i--; j--; }
        else if(dp[i-1][j]>dp[i][j-1]) i--;
        else j--;
    }
    reverse(s.begin(), s.end());
    return s;
}

int main(){
    string A="AGGTAB", B="GXTXAYB";
    cout<<lcs(A,B)<<"\n";
    return 0;
}
