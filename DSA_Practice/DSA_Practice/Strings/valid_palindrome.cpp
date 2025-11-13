
// Problem: Valid Palindrome (ignore non-alphanumeric and case)
// Brute-force: build filtered string and check palindrome O(n) time and O(n) space.
// Optimized: two-pointer on original string (O(n), O(1) extra).
// Time: O(n) Space: O(1)

#include <bits/stdc++.h>
using namespace std;

bool is_pal_bruteforce(const string &s){
    string t;
    for(char c:s){
        if(isalnum(c)) t.push_back(tolower(c));
    }
    string r = t;
    reverse(r.begin(), r.end());
    return r==t;
}

bool is_pal_opt(const string &s){
    int i=0, j=s.size()-1;
    while(i<j){
        while(i<j && !isalnum(s[i])) ++i;
        while(i<j && !isalnum(s[j])) --j;
        if(i<j && tolower(s[i])!=tolower(s[j])) return false;
        ++i; --j;
    }
    return true;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s = "A man, a plan, a canal: Panama";
    cout << (is_pal_bruteforce(s) ? "YES\n" : "NO\n");
    cout << (is_pal_opt(s) ? "YES\n" : "NO\n");
    return 0;
}
