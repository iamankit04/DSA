
// Problem: N-Queens - print all solutions using backtracking
// Time: exponential in N (practical for N<=12 typically), Space: O(N^2) for board or O(N) using cols/diags

#include <bits/stdc++.h>
using namespace std;

void solveNQUtil(int col, int n, vector<int>& cols, vector<int>& d1, vector<int>& d2, vector<int>& board, vector<vector<int>>& ans){
    if(col==n){
        ans.push_back(board);
        return;
    }
    for(int row=0;row<n;row++){
        if(cols[row] || d1[row+col] || d2[row-col+n-1]) continue;
        cols[row]=d1[row+col]=d2[row-col+n-1]=1;
        board[col]=row;
        solveNQUtil(col+1,n,cols,d1,d2,board,ans);
        cols[row]=d1[row+col]=d2[row-col+n-1]=0;
    }
}

vector<vector<int>> solveNQueens(int n){
    vector<int> cols(n,0), d1(2*n-1,0), d2(2*n-1,0), board(n,-1);
    vector<vector<int>> ans;
    solveNQUtil(0,n,cols,d1,d2,board,ans);
    return ans;
}

int main(){
    int n=4;
    auto sols = solveNQueens(n);
    cout<<"Found "<<sols.size()<<" solutions\n";
    for(auto &b:sols){
        for(int r: b) cout<<r<<" ";
        cout<<"\n";
    }
    return 0;
}
