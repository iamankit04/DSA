
// Problem: Search in Rotated Sorted Array
// Brute-force: linear search O(n)
// Optimized: modified binary search O(log n)
// Time: O(log n) Space: O(1)

#include <bits/stdc++.h>
using namespace std;

int search_rotated(const vector<int>& a, int target){
    int n=a.size();
    int l=0, r=n-1;
    while(l<=r){
        int mid = l + (r-l)/2;
        if(a[mid]==target) return mid;
        if(a[l] <= a[mid]){ // left sorted
            if(a[l] <= target && target < a[mid]) r = mid-1;
            else l = mid+1;
        } else { // right sorted
            if(a[mid] < target && target <= a[r]) l = mid+1;
            else r = mid-1;
        }
    }
    return -1;
}

int main(){
    vector<int> a = {4,5,6,7,0,1,2};
    cout<<search_rotated(a,0)<<"\n"; // should print index of 0
    return 0;
}
