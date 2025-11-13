
// Problem: Rotate array to the right by k positions
// Brute-force: perform k single-step rotations O(k*n) - bad for large k.
// Optimized: reverse parts - O(n), O(1)
// Time: O(n) Space: O(1)

#include <bits/stdc++.h>
using namespace std;

void rotate_bruteforce(vector<int>& a, int k){
    int n = a.size();
    k %= n;
    for(int i=0;i<k;i++){
        int last = a.back();
        for(int j=n-1;j>0;--j) a[j]=a[j-1];
        a[0]=last;
    }
}

void rotate_opt(vector<int>& a, int k){
    int n=a.size();
    if(n==0) return;
    k%=n;
    reverse(a.begin(), a.end());
    reverse(a.begin(), a.begin()+k);
    reverse(a.begin()+k, a.end());
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    vector<int> a = {1,2,3,4,5,6,7};
    int k = 3;
    vector<int> b = a;
    rotate_bruteforce(b,k);
    for(int x:b) cout<<x<<" ";
    cout<<"\n";
    rotate_opt(a,k);
    for(int x:a) cout<<x<<" ";
    cout<<"\n";
    return 0;
}
