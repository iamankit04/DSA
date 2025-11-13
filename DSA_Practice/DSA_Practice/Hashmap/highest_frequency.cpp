
// Problem: Highest frequency character in string
// Brute-force: count for each char by scanning O(n*alphabet)
// Optimized: single pass frequency table O(n)
// Time: O(n) Space: O(1) (alphabet size)

#include <bits/stdc++.h>
using namespace std;

char max_freq_char(const string& s){
    vector<int> f(256,0);
    for(char c:s) f[(unsigned char)c]++;
    int best=0; char ans=0;
    for(int i=0;i<256;i++){
        if(f[i]>best){ best=f[i]; ans=(char)i;}
    }
    return ans;
}

int main(){
    string s = "abbcccdddd";
    cout<<max_freq_char(s)<<"\n";
    return 0;
}
