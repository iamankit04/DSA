
// Problem: Longest Increasing Subsequence (LIS)
// Brute-force: O(2^n) subsets. DP O(n^2). Optimized: patience sorting O(n log n).
// We'll implement O(n log n) length-finding method.

#include <bits/stdc++.h>
using namespace std;

int lengthLIS(const vector<int>& a){
    vector<int> lis;
    for(int x: a){
        auto it = lower_bound(lis.begin(), lis.end(), x);
        if(it==lis.end()) lis.push_back(x);
        else *it = x;
    }
    return lis.size();
}

int main(){
    vector<int> a = {10,22,9,33,21,50,41,60,80};
    cout<<lengthLIS(a)<<"\n"; // 6
    return 0;
}
