
// Problem: Compute factorial of n using recursion
// Brute-force: iterative loop (O(n) time). Recursive version shown as exercise.
// Time: O(n) Space: O(n) due to recursion stack.

#include <bits/stdc++.h>
using namespace std;

long long factorial_recursive(int n){
    if(n<=1) return 1;
    return n * factorial_recursive(n-1);
}

long long factorial_iter(int n){
    long long res=1;
    for(int i=2;i<=n;i++) res*=i;
    return res;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n=10;
    cout<<factorial_iter(n)<<"\n";
    cout<<factorial_recursive(n)<<"\n";
    return 0;
}
