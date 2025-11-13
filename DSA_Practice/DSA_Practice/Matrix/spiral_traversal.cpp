
// Problem: Spiral traversal of matrix (LeetCode: Spiral Matrix)
// Approach: simulate boundaries / layer by layer
// Time: O(m*n) Space: O(1) extra

#include <bits/stdc++.h>
using namespace std;

vector<int> spiralOrder(vector<vector<int>>& a) {
    if(a.empty()) return {};
    int r=0, c=0, m=a.size(), n=a[0].size();
    vector<int> ans;
    int top=0, bottom=m-1, left=0, right=n-1;
    while(top<=bottom && left<=right){
        for(int j=left;j<=right;++j) ans.push_back(a[top][j]);
        ++top;
        for(int i=top;i<=bottom;++i) ans.push_back(a[i][right]);
        --right;
        if(top<=bottom){
            for(int j=right;j>=left;--j) ans.push_back(a[bottom][j]);
            --bottom;
        }
        if(left<=right){
            for(int i=bottom;i>=top;--i) ans.push_back(a[i][left]);
            ++left;
        }
    }
    return ans;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    vector<vector<int>> a = {{1,2,3},{4,5,6},{7,8,9}};
    for(int x: spiralOrder(a)) cout<<x<<" ";
    cout<<"\n";
    return 0;
}
