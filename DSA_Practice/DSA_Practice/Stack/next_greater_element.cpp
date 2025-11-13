
// Problem: Next Greater Element (using stack) - O(n) time
// Brute-force: nested loops O(n^2)
// Optimized: monotonic stack O(n)
// Time: O(n) Space: O(n)

#include <bits/stdc++.h>
using namespace std;

vector<int> nextGreaterBrute(const vector<int>& a){
    int n=a.size();
    vector<int> res(n,-1);
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(a[j]>a[i]){ res[i]=a[j]; break;}
        }
    }
    return res;
}

vector<int> nextGreaterStack(const vector<int>& a){
    int n=a.size();
    vector<int> res(n,-1);
    stack<int> st; // stores indices
    for(int i=0;i<n;i++){
        while(!st.empty() && a[i] > a[st.top()]){
            res[st.top()] = a[i];
            st.pop();
        }
        st.push(i);
    }
    return res;
}

int main(){
    vector<int> a = {2,1,2,4,3};
    for(int x: nextGreaterBrute(a)) cout<<x<<" ";
    cout<<"\n";
    for(int x: nextGreaterStack(a)) cout<<x<<" ";
    cout<<"\n";
    return 0;
}
