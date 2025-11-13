
// Problem: Two Sum
// Brute-force: O(n^2) check pairs
// Optimized: hash map O(n)
// Time: O(n) Space: O(n)

#include <bits/stdc++.h>
using namespace std;

vector<int> twoSumBrute(const vector<int>& a, int target){
    int n=a.size();
    for(int i=0;i<n;i++)
        for(int j=i+1;j<n;j++)
            if(a[i]+a[j]==target) return {i,j};
    return {};
}

vector<int> twoSumHash(const vector<int>& a, int target){
    unordered_map<int,int> mp;
    for(int i=0;i<a.size();i++){
        int need = target - a[i];
        if(mp.count(need)) return {mp[need], i};
        mp[a[i]] = i;
    }
    return {};
}

int main(){
    vector<int> a = {2,7,11,15};
    auto r = twoSumHash(a,9);
    cout<<r[0]<<" "<<r[1]<<"\n";
    return 0;
}
