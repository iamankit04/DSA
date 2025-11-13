
// Problem: Reverse an array
// Brute-force: swap elements in-place (O(n), O(1)) - that's the optimal approach.
// We'll show both a simple loop and using std::reverse from <algorithm>.
// Time Complexity: O(n)  Space Complexity: O(1)

#include <bits/stdc++.h>
using namespace std;

void reverse_manual(vector<int>& a){
    int i=0, j=a.size()-1;
    while(i<j){
        swap(a[i++], a[j--]);
    }
}

void reverse_stl(vector<int>& a){
    reverse(a.begin(), a.end()); // optimized library routine
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    vector<int> a = {1,2,3,4,5};
    reverse_manual(a);
    for(int x:a) cout<<x<<" ";
    cout<<"\n";
    reverse_stl(a);
    for(int x:a) cout<<x<<" ";
    cout<<"\n";
    return 0;
}
